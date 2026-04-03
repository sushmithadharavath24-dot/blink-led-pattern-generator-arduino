int leds[] = {2, 3, 4, 5};  // LEDs connected to pins 2–5 
int numLEDs = 4; 
int pattern = 0; 
unsigned long lastChange = 0; 
int changeInterval = 5000;  // Change pattern every 5 seconds  
void setup() { 
for (int i = 0; i < numLEDs; i++) { 
pinMode(leds[i], OUTPUT);  // Set each pin as an output 
}} 
void loop() { 
if (millis() - lastChange > changeInterval) { 
pattern = (pattern + 1) % 4;  // Switch to next pattern every 5 seconds 
lastChange = millis(); 
} 
switch (pattern) { 
case 0: patternSequential(); break; 
case 1: patternAlternate(); break; 
case 2: patternAllBlink(); break; 
case 3: patternWave(); break; 
}} 
// Sequential blink (one by one) 
void patternSequential() { 
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], HIGH); 
Page:6   
delay(200); 
digitalWrite(leds[i], LOW); 
}} 
// Alternate blink (even and odd) 
void patternAlternate() { 
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], (i % 2 == 0) ? HIGH : LOW); 
} 
delay(300); 
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], (i % 2 == 1) ? HIGH : LOW); 
} 
delay(300); 
} 
// All blink together 
void patternAllBlink() { 
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], HIGH); 
} 
delay(400); 
Page:7   
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], LOW); 
} 
delay(400); 
} 
// Wave (left to right and back) 
void patternWave() { 
for (int i = 0; i < numLEDs; i++) { 
digitalWrite(leds[i], HIGH); 
delay(150); 
digitalWrite(leds[i], LOW); 
} 
for (int i = numLEDs - 1; i >= 0; i--) { 
digitalWrite(leds[i], HIGH); 
delay(150); 
digitalWrite(leds[i], LOW); 
} 
}
