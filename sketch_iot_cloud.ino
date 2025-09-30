#include "thingProperties.h"

void setup() {
  // Initialize serial and wait for port to open:
  Serial.begin(9600);
  // This delay gives the chance to wait for a Serial Monitor without blocking if none is found
  delay(1500); 

  // Defined in thingProperties.h
  initProperties();

  // Connect to Arduino IoT Cloud
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  
 
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}

void loop() {
  ArduinoCloud.update();
  // Your code here 
  randomTemperature = 1.0 * random(1, 100);
  Serial.println("random temperature: " + String(randomTemperature));
  delay(5*1000);
}


void onRandomTemperatureChange()  {
  // Add your code here to act upon Temperature change
  Serial.println("--onRandomTemperatureChange");
}
