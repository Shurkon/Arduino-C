#include "direcciones.h"

/*
===========================
      TIMER0 - REGISTROS
===========================

1. TCCR0A  (0x44)
   - Configura el modo del Timer0.
   - En nuestra función: TCCR0A = 0 → Timer en modo normal (solo cuenta).


2. TCCR0B  (0x45)
   - Controla la velocidad del contador (prescaler).
   - Bits CS02 CS01 CS00 = 0 1 1 → prescaler 64.
   - Esto significa: el contador aumenta 1 cada 4 µs (si el reloj es 16MHz).


3. TCNT0  (0x46)
   - Es el contador del Timer0, un número de 0 a 255.
   - Se usa así:
       while(TCNT0 == 0); // espera a que aumente
       TCNT0 = 0;         // reinicia para el siguiente tick


===========================
   CÓMO FUNCIONA delay_ms
===========================

1. Configura el Timer0 con TCCR0A=0 y TCCR0B=prescaler 64.
2. Repite por cada milisegundo:
     - Haz 250 "ticks":
         - Espera a que TCNT0 suba de 0.
         - Reinicia TCNT0.
3. Resultado: un delay aproximado de X milisegundos.
   (bloqueante, no hace nada más mientras espera)
*/



void delay_ms(unsigned int ms) {

  TCCR0A = 0; // Timer en modo normal --> Solo cuenta
  TCCR0B = (1 << 0) | (1 << 1); // prescaler 64 --> 64 / 16MHz (16.000.0000) = 4 microsegundos

  while (ms--) { // Por cada iteración disminuye un milisegundo

    for (int i = 0; i < 250; i++) // Por cada iteración del bucle pasan 4 microsegundos y cuando llega a 250 es un milisegundo
      
      while (TCNT0 == 0); // Bucle que espera a que TCNT0 no avance (4 microsegundos)
      TCNT0 = 0; // Cuando avanza lo reinicia 

    }

  }


int main(void) {
    DDRB |= (1 << 5); // PB5 como salida (LED del pin 13)

    while (1) {
        PORTB ^= (1 << 5); // Toggle LED
        delay_ms(500);
    }
}
