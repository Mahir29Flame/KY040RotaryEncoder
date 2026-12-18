#ifndef KY040_ROTARY_ENCODER_H
#define KY040_ROTARY_ENCODER_H

#include <Arduino.h>

enum EncoderDirection : byte {
    NONE = 0,
    ANTICLOCKWISE = 1,
    CLOCKWISE = 2
};

class KY040RotaryEncoder{


    public:
    KY040RotaryEncoder(byte clkPin, byte dtPin);
    void begin();
    EncoderDirection read();

    private:
    byte CLKPin_;
    byte DTPin_;

    bool lastCLK_;

};

#endif