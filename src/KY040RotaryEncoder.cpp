#include "KY040RotaryEncoder.h"

KY040RotaryEncoder::KY040RotaryEncoder(byte clkPin, byte dtPin) {

    CLKPin_ = clkPin;
    DTPin_ = dtPin;

    lastCLK_ = HIGH;

}

void KY040RotaryEncoder::begin(){
    pinMode(CLKPin_, INPUT_PULLUP);
    pinMode(DTPin_, INPUT_PULLUP);
    lastCLK_ = digitalRead(CLKPin_);
}

EncoderDirection KY040RotaryEncoder::read(){
    bool currentCLK = bool(digitalRead(CLKPin_));
    bool DTOut = bool(digitalRead(DTPin_));
    
    if (lastCLK_ == HIGH && currentCLK == LOW){
        lastCLK_ = currentCLK;
        if (currentCLK == DTOut){
            return ANTICLOCKWISE;  // Meaning: AntiCLockWise // not sure how to do this. used to do this in Py.
        } else {     
            return CLOCKWISE;  // Meaning: AntiCLockWise // not sure how to do this. used to do this in Py.
        }
    }
    lastCLK_ = currentCLK;
    return NONE;
}