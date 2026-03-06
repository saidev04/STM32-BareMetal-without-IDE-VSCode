This project is created to know, how to build the STM32 project without using any IDE.

this is a very basic project to know how it is done.

Hardware 

1. any STM32 cortex M3 (if you are using different STM MCU change the startup and linker file accordingly)
2. St link V2

Tools required


1. install
2. winget - to install other tools
3. arm-none-eabi-gcc compiler
4. VS code
5. stlink utility or STM32CubeProgrammer for flashing in stm32
6. make
    -use this command in the command prompt install the make
    -winget install ezwinports.make
    -after installation check with following command
    -make --version

After installation 


run the following command to build the code


    make

    
you will see the main.elf in your project
