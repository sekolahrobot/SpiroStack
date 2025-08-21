#include <Breath.h>
#define OUTPUT_PIN 33
#define CLOCK_PIN 32
Breath breath(OUTPUT_PIN, CLOCK_PIN);

void setup() {
  Serial.begin(115200);
  breath.setResistance(3);  // Adjust the blowing resistance (1 = minimum, 5 = maximum).
  breath.setMaxOut(127);    // Set the maximum output value..
}

void loop() {
  int16_t breathValue = breath.read();
  Serial.println(breathValue);
  delay(100);
}