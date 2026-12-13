/*
 * Ghost-Free Elevator  ---  Arduino sketch (reconstruction)
 *
 * My original 2024 sketch was lost when my laptop was reformatted.
 * This file re-creates what my model does. It was put together in
 * 2026 with help from AI tools, by watching the real model work.
 * -------------------------------------------------------------
 * Idea: an elevator should only STOP at a requested floor if a
 * person is actually waiting there. If the floor is empty, PASS.
 *
 * What the real model does (checked on video, December 2026):
 *   1. Press the button      -> Yellow LED on for about 3 seconds
 *   2. Check the sensor
 *   3. Someone in front      -> Blue LED for about 1 second (STOP)
 *      No one in front       -> Red LED for about 1 second  (PASS)
 *
 * Parts: Arduino Uno, HC-SR04 ultrasonic distance sensor,
 *        push button, 3 LEDs with one resistor each.
 * The real model also has a Bluetooth module. It is not used in
 * this reconstruction.
 *
 * NOTE: The pin numbers and the distance limit below are EXAMPLES.
 * I did not keep a record of the real wiring or the real limit.
 * -------------------------------------------------------------
 */

// ---- Pin numbers (examples) ----
const int BUTTON_PIN = 2;   // stop button (other leg to GND)
const int TRIG_PIN   = 9;   // HC-SR04 Trig: sends the sound
const int ECHO_PIN   = 10;  // HC-SR04 Echo: hears it come back
const int LED_RED    = 7;   // no one there  -> PASS
const int LED_YELLOW = 6;   // floor requested
const int LED_BLUE   = 5;   // person waiting -> STOP

// ---- Settings ----
const int WAIT_MS   = 3000; // yellow light time (about 3 seconds)
const int RESULT_MS = 1000; // blue or red light time (about 1 second)
const int NEAR_CM   = 20;   // closer than this = someone is waiting (example)

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP); // pressed = LOW
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);
  Serial.begin(9600);
}

// Measure the distance in front of the sensor, in centimeters.
// Returns 0 if no echo comes back (nothing in range).
long measureDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);        // send a short burst of sound
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long echoTime = pulseIn(ECHO_PIN, HIGH, 30000); // microseconds, there and back
  return echoTime / 58;                // sound travels 1 cm and back in about 58 microseconds
}

void loop() {
  // Wait until someone presses the button.
  if (digitalRead(BUTTON_PIN) == HIGH) {
    return;
  }

  // 1. Floor requested: yellow light while the elevator is on its way.
  digitalWrite(LED_YELLOW, HIGH);
  delay(WAIT_MS);

  // 2. The elevator arrives: check if someone is in front of the door.
  long distance = measureDistanceCm();
  Serial.println(distance);
  digitalWrite(LED_YELLOW, LOW);

  // 3. Decide: stop or pass.
  if (distance > 0 && distance < NEAR_CM) {
    digitalWrite(LED_BLUE, HIGH);      // someone is waiting -> STOP
    delay(RESULT_MS);
    digitalWrite(LED_BLUE, LOW);
  } else {
    digitalWrite(LED_RED, HIGH);       // no one is there -> PASS
    delay(RESULT_MS);
    digitalWrite(LED_RED, LOW);
  }
}
