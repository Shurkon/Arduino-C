# ------------------------------
# CONFIGURACIÓN DEL MICRO
# ------------------------------

# Microcontrolador del Arduino Uno
MCU = atmega328p

# Frecuencia del reloj del Arduino Uno (16 MHz)
F_CPU = 16000000UL

# Nombre del archivo principal (sin extensión)
TARGET = main

# Puerto serie donde aparece el Arduino (ajústalo si es necesario)
PORT = /dev/ttyACM0

# Velocidad del bootloader del Uno
BAUD = 115200

# ------------------------------
# COMPILACIÓN
# ------------------------------

# Flags del compilador:
# -mmcu: microcontrolador
# -DF_CPU: define frecuencia
# -Os: optimización para tamaño
CFLAGS = -mmcu=$(MCU) -DF_CPU=$(F_CPU) -Os

# Archivos fuente
SRCS = $(TARGET).c
HEADERS = direcciones.h

all: $(TARGET).hex

# Compilar C → ELF (depende de la cabecera también)
$(TARGET).elf: $(SRCS) $(HEADERS)
	avr-gcc $(CFLAGS) $(SRCS) -o $@

# Convertir ELF → HEX (lo que flasheamos)
$(TARGET).hex: $(TARGET).elf
	avr-objcopy -O ihex $< $@

# ------------------------------
# FLASHEO AL ARDUINO
# ------------------------------

flash: $(TARGET).hex
	avrdude -c arduino -p $(MCU) -P $(PORT) -b $(BAUD) -U flash:w:$(TARGET).hex

# ------------------------------
# LIMPIEZA
# ------------------------------
clean:
	rm -f *.hex *.elf

