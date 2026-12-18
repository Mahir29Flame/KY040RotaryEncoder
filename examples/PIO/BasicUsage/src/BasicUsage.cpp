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