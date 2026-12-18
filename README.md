# KY040RotaryEncoder
### An Arduino Library for Rotary Encoder (prefferably KY-040).
[![PlatformIO Registry](https://badges.registry.platformio.org/packages/mahir29flame/library/KY040RotaryEncoder.svg)](https://registry.platformio.org/libraries/mahir29flame/KY040RotaryEncoder)
## Description
This library reads the encoder input and outputs condition if the _Encoder_ as either `CLOCKWISE` or `ANTICLOCKWISE` (Counter-Clockwise). `NONE` is returned if no change has been detected. which can be used in code without the hassle of writing complicated logic of interpriting Encoder inputs.

## Installation
<!-- Search `KY040RotaryEncoder` in _Arduino IDE_ or _PlatformIO_ and add to your project. -->
- _Arduino IDE_ : Press `Code` (around the repo top) → Download ZIP → `Sketch` → `Include Library` → `Add .ZIP Library`. 
- _PlatformIO_ : Open `PIO Home` → `Libraries` → Search `KY040RotaryEncoder` → [_Install_](https://registry.platformio.org/libraries/mahir29flame/KY040RotaryEncoder). \
Or, add `mahir29flame/KY040RotaryEncoder@^0.1.1` to your `platformio.ini` file.

## Usage Example:
These examples can be found in AIDE examples list in the name of `KY040RotaryEncoder`.
You can see them here too: 
- [Arduino IDE](examples/AIDE/BasicUsage/BasicUsage.ino): 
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
- [PlatformIO](examples/PIO/BasicUsage/src/BasicUsage.cpp) (Identical).

## **Limitations**

*This version does not include software debouncing.
Mechanical encoder noise **may** occasionally cause
extra readings.*

###### [Purely Handwritten btw.]