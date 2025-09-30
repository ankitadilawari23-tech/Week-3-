#include <ArduinoIoTCloud.h>  
#include <Arduino_ConnectionHandler.h>  

#include "arduino_secrets.h"

const char SSID[]     = f6a282a7-5469-49a9-b387-45499d0ed8af;    
const char PASS[]     =  zpkObUyFdAe4krXCei2D6cMI2;    

void onRandomTemperatureChange();

float randomTemperature;

void initProperties(){
  ArduinoCloud.addProperty(randomTemperature, READWRITE, ON_CHANGE, onRandomTemperatureChange);
}

WiFiConnectionHandler ArduinoIoTPreferredConnection(SSID, PASS);
