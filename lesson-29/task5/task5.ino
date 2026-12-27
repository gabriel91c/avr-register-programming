#include <avr/io.h>
#include <util/delay.h>

int main(){
  DDRD = 0b11111111;
  PORTD = 0b00000000;
  while(1){
    
    for(int b = 0; b < 8; b++){
      PORTD = 0b00000001;
      PORTD = PORTD << b;
      _delay_ms(500);
    }
  }
}
