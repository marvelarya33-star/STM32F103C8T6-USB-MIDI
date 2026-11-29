
#include <Arduino.h>
#include "USBAPI.h"
#include "PluggableUSB.h"
#include "MIDIUSB.h"

void setup()
{
    MidiUSB.available();

    USB_Begin();

    while (!USB_Running())
    {
        delay(5);
    }
}

void loop()
{
    midiEventPacket_t packet;

    do
    {
        packet = MidiUSB.read();
    }
    while (packet.header != 0);
}
