#include <avr/io.h>
#include <util/delay.h>

int main(void){
  DDRD = 0b11111111;
  DDRB = 0b00000000;

  while(1){
    if(PINB & 0b00000001){
      PORTD = 0b01101111; //9
      _delay_ms(1000);
      PORTD = 0b01111111; //8
      _delay_ms(1000);
      PORTD = 0b00000111; //7
      _delay_ms(1000);
      PORTD = 0b01111101; //6
      _delay_ms(1000);
      PORTD = 0b01101101; //5
      _delay_ms(1000);
      PORTD = 0b01100110; //4
      _delay_ms(1000);
      PORTD = 0b01001111; //3
      _delay_ms(1000);
      PORTD = 0b01011011; //2
      _delay_ms(1000);
      PORTD = 0b00000110; //1
      _delay_ms(1000);
      PORTD = 0b00111111; //0
      _delay_ms(1000);
    }
  }
}
