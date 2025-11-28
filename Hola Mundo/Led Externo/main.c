#include <avr/io.h> // Librería para poder acceder a los pines
#include <util/delay.h> // Establecer el delay 




int main() {

  DDRD = DDRD | (1 << DDD3); // Operación bitwise para encender el bit en DDR5 

  while(1) {

    // Encender PORTB5
    PORTD = PORTD | (1 << PORTD3); // Operación bitwise para encender PORTB5 

    // Esperar 1.000 ms
    _delay_ms(1000);

    // Apagar PORTB5 
    PORTD = PORTD & ~(1 << PORTD3); // Operación bitwise con una negación 

    // Esperar 1.000 ms
    _delay_ms(1000);



  }

}
