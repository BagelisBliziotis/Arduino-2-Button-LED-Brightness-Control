int buzzpin =7;
int bluepin = 6;
int readpinup = 8;
int readpindown = 9;
int bright=1;
int Vup;
int Vdown;
int dt=90;
void setup() {
  pinMode(buzzpin,OUTPUT);
  pinMode(bluepin,OUTPUT);
  pinMode(readpinup,INPUT);
  pinMode(readpindown,INPUT);
  Serial.begin(9600);
}

void loop() {
  Vup = digitalRead(readpinup);
  Vdown = digitalRead(readpindown);
  Serial.print("Vup = ");
  Serial.print(Vup);
  Serial.print(" Vdown = ");
  Serial.print(Vdown);
  Serial.print(" Bright= ");
  Serial.println(bright);
  if(Vup==0){
    if(bright<=0)
      bright=0;
    else
      bright-=5;
  }
  else if(Vdown==1){
    if(bright>=255)
      bright = 255;
    else
      bright+=5;
  
  }
  analogWrite(bluepin,bright);
  if(bright==0 || bright ==255)
    digitalWrite(buzzpin,HIGH);
  else
    digitalWrite(buzzpin,LOW);
  delay(dt);
}
