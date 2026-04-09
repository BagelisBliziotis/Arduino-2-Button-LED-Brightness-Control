# Arduino-2-Button-LED-Brightness-Control
*Two push buttons control the brightness of an led one increases it
one decreases it. A buzzer sounds when the brightness hits either
extreme. The two buttons are intentionally wired with different
resistor configurations to compare pull-up and pull-down behavior
on the same circuit.
*How it works:
-The LED is on pin 6 a PWM pin, so analogWrite() can set its
brightness anywhere from 0 to 255. Each button press adds or
subtracts 5 from that value. The decrease button (pin 8) uses a
pull-up resistor which rests on HIGH and triggers on LOW. The increase button
(pin 9) uses a pull-down which rests on LOW and triggers on HIGH. The value
is clamped at both ends and the buzzer fires when you hit 0 or 255
as an audio indicator that you've reached the limit.

*Components:
- Arduino Uno
- 1× Led (blue)
- 2× push buttons
- 1× passive buzzer
- 1× 320Ω resistor (LED)
- 2× 10kΩ resistors (one pull-up, one pull-down)
- Breadboard
- jumper wires
*What I learned:
PWM was the main new concept here. I knew digitalWrite gives you
fully on or fully off, but analogWrite simulates in-between values
by toggling the pin at high frequency.
The other thing I got hands-on with was pull-up vs pull-down resistor
wiring. I had only used one or the other before never both in the
same circuit. Wiring the two buttons differently and then writing
code that handles each logic style side by side helped me understand them better.
The buzzer at the brightness limits was added later on as i understood that i could
not understand when the led was fully on or off so the added feedback make it easier
as well as made the project more complete.
DEMO:

https://github.com/user-attachments/assets/b907f6bc-2487-47ee-b780-028623d9f346




