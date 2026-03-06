CC = arm-none-eabi-gcc

CFLAGS = -mcpu=cortex-m3 -mthumb -O2 -Wall \
         -ffreestanding -nostdlib

LDFLAGS = -T linker.ld -nostdlib -Wl,--gc-sections \
          -Wl,-Map=main.map

SRC = src/main.c src/startup_stm32f103c8.s src/system_stm32f1xx.c
OBJ = $(SRC:.c=.o)

all: main.elf

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.s
	$(CC) $(CFLAGS) -c $< -o $@

main.elf: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@ $(LDFLAGS)

clean:
	rm -f $(OBJ) main.elf main.map