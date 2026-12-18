# KY040RotaryEncoder
### An Arduino Library for Rotary Encoder (prefferably KY040).

## Description
This library reads the encoder input and outputs condition while being read as either `CLOCKWISE` or `ANTICLOCKWISE` (Counter-Clockwise). which can be used in code without the hassle of writing complicated logic of interpriting Encoder inputs.

## Installation
Search `KY040RotaryEncoder` in _Arduino IDE_ or _PlatformIO_ and add to your project.

## Usage Example:
These examples can be found in AIDE examples list in the name of `KY040RotaryEncoder`.
You can see them here too: 
- [Arduino IDE](examples/BasicUsage/AIDE/BasicUsage.ino): 
```arduino
#include <KY040RotaryEncoder.h>

const byte CLKPin = 19;
const byte DTPin = 18;
int count = 0;  // for the example

KY040RotaryEncoder encoder(CLKPin, DTPin); // you can name it anything, not strictly `encoder`

void setup(){
    Serial.begin(115200); // For ESP32
    encoder.begin();  // Critical command!
}

void loop(){
    EncoderDirection direction = encoder.read(); // EncoderDirection is the var. type
    if (direction == CLOCKWISE){
        ++count;
    }
    if (direction == ANTICLOCKWISE){
        --count;
    }
    Serial.println(count);
    delay(5);
}
```
- [PlatformIO](examples/BasicUsage/PIO/BasicUsage.cpp) (Identical).





###### [Purely Handwritten btw.]