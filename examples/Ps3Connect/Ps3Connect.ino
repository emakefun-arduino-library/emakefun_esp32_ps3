#include <Ps3Controller.h>

void setup()
{
    Serial.begin(115200);
    Ps3.begin("20:00:00:00:20:20");
    while (!(Ps3.isConnected())) {
        delay(100);
        Serial.println("Connecting... please ensure the PS3 is powered on and mac address is correct");
    }
    Serial.println("connected");
}

void loop()
{
    // Add your code
}
