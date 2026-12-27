#include <avr/io.h>
#include <util/delay.h>

int main(){
  int btn_cnt = 0;
  
  DDRB = 0b00111000;
  DDRD = 0b01000000;

  while(1){
    if(PIND & 0b10000000){
      btn_cnt++;
      _delay_ms(200);
      if(btn_cnt > 2)btn_cnt = 0;
    }
    if(btn_cnt == 0){
      PORTB = 0b00100000;
    }
    if(btn_cnt == 1){
      PORTB = 0b00010000;
    }
    if(btn_cnt == 2){
      PORTB = 0b00001000;
    }
  }
}
