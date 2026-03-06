This project is created to know, how to build the STM32 project without using any IDE.

this is a very basic project to know how it is done.

Hardware 
any STM32 cortex M3 (if you are using different STM MCU change the startup and linker file accordingly)
St link V2

Tools required
install
winget - to install other tools
arm-none-eabi-gcc compiler
VS code
stlink utility or STM32CubeProgrammer for flashing in stm32
make
    -use this command in the command prompt install the make
    -winget install ezwinports.make
    -after installation check with following command
    -make --version

After installation 
run the following command to build the code
    make
you will see the main.elf in your project
