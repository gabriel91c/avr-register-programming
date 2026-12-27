#include <avr/io.h>

int main(){
  DDRB = 0b00100000;
  DDRD = 0b01000000;

  while(1){
    if(PIND & 0b10000000){
      PORTB = 0b00100000;
      PORTD = 0b00000000;
    }
    if(!(PIND & 0b10000000)){
      PORTB = 0b00000000;
      PORTD = 0b01000000;
    }
  }
}
