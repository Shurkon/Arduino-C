// DDRB y PORTB

# define DDRB (*(volatile unsigned char*)0x24) // Acceder al byte en la dirección 0x24 
# define PORTB (*(volatile unsigned char*)0x25) // Acceder al byte en la dirección 0x25 

// Timer 

#define TCCR0A (*(volatile unsigned char*)0x44)
#define TCCR0B (*(volatile unsigned char*)0x45)
#define TCNT0 (*(volatile unsigned char*)0x46)
