#include <avr/io.h> // Librería para poder acceder a los pines
#include <util/delay.h> // Establecer el delay 

// DDRx aparece gracias a io.h y dice si los pines son de entrada o salida
//          DDRB es referente a todos los pines del puerto B. Tiene un byte (8 bits) y cada uno es un pin.
//          DDB5 se refiere al quinto bit de DDRB

// PORTx aparece gracias a io.h y dice si la energía es alta o baja
//          EL FUNCIONAMIENTO ES IGUAL A DDRB Y DDB5


int main() {


  // Utilizar PORTB5 como output (Mira el mapa para saber que es)
  DDRB = DDRB | (1 << DDB5); // Operación bitwise para encender el bit en DDR5 

  while(1) {

    // Encender PORTB5
    PORTB = PORTB | (1 << PORTB5); // Operación bitwise para encender PORTB5 

    // Esperar 1.000 ms
    _delay_ms(1000);

    // Apagar PORTB5 
    PORTB = PORTB & ~(1 << PORTB5); // Operación bitwise con una negación 

    // Esperar 1.000 ms
    _delay_ms(1000);



  }

}
