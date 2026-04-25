#include <NintendoSwitchControlLibrary.h>
char userInput;
void setup()
{
    Serial.begin(9600); // sets up serial
    pinMode(LED_BUILTIN, OUTPUT);
    pushButton(Button::B, 500,5);
    delay(1000);
    pushButton(Button::A, 500);

}

void loop(){
    delay(250);
    pushButton(Button::PLUS, 50);
    delay(50);
    pushButton(Button::X, 50);
    delay(50);
    pushButton(Button::A, 50, 5);
    delay(50);
    pushButton(Button::B | Button::Y, 50);    
    delay(50);
    pushButton(Button::A, 50, 5);
}
