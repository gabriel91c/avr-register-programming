#include <avr/io.h>
#include <util/delay.h>

void display_nb(char nb){
  switch(nb){
    case 0: PORTD = 0b00111111; break;
    case 1: PORTD = 0b00000110; break;
    case 2: PORTD = 0b01011011; break;
    case 3: PORTD = 0b01001111; break;
    case 4: PORTD = 0b01100110; break;
    case 5: PORTD = 0b01101101; break;
    case 6: PORTD = 0b01111101; break;
    case 7: PORTD = 0b00000111; break;
    case 8: PORTD = 0b01111111; break;
    case 9: PORTD = 0b01101111; break;
  }
}

int main(void){
  DDRD = 0b11111111;

  display_nb(3);
  while(1){
  }
}
