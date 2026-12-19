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
    if (Ps3.isConnected()){

        // Turn rumble on full intensity for 1 second
        Ps3.setRumble(100.0, 1000);
        delay(2000);

        // Turn rumble on full intensity indefinitely
        Ps3.setRumble(100.0);
        delay(2000);

        // Turn off rumble
        Ps3.setRumble(0.0);
    }

    delay(2000);
}
