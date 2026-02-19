#include <IRremote.hpp>

const int IR_RECEIVE_PIN = 5;

void setup() {
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
  Serial.begin(9600);
  IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK);

}

void loop() {
  if (IrReceiver.decode()) {
    String ir = String(IrReceiver.decodedIRData.command,HEX);
    Serial.println(ir);

    if(ir=="45") digitalWrite(9,1);
    else if(ir=="46") digitalWrite(9,0);
    
    else if(ir=="47") digitalWrite(10,1);
    else if(ir=="44") digitalWrite(10,0);
    
    else if(ir=="40") digitalWrite(11,1);
    else if(ir=="43") digitalWrite(11,0);
    
    else if(ir=="7") digitalWrite(12,1);
    else if(ir=="15") digitalWrite(12,0);


    
    IrReceiver.resume();
  }
}
