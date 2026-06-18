#include <Wifi.h>
#include <WebServer.h>
#include <ArduinoJson.h>

//rede wifi!!!!!!
const char* ssid = "bazucaloca001";
const char* password ="12345678";

IPAddress local_IP(192, 168, 4, 1);
IPAddress gateway(192, 168, 1, 1);
IPAddress subnet(255, 255, 255, 0);

//pinos motores 
#define motor_1 1
#define motor_2 2
#define motor_3 4
#define motor_4 5
#define motor_5 6


void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
