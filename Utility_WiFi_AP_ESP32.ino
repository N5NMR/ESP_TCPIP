#include <WiFi.h>

const char* ssid = "ESP32_AP";
const char* password = "12345678";

void setup() 
{
  Serial.begin(115200);
  WiFi.softAP(ssid, password); //SoftAp legt fest, dass der ESP32 als Access Point arbeitet
  Serial.println("AP gestartet");
  Serial.print("IP: ");
  Serial.println(WiFi.softAPIP()); 
}

void loop() 
{
  // Der AP macht sonst nichts
}
