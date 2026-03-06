#include <stdint.h>

#define RCC_BASE       0x40021000
#define GPIOC_BASE     0x40011000

#define RCC_APB2ENR    (*(volatile uint32_t *)(RCC_BASE + 0x18))
#define GPIOC_CRH      (*(volatile uint32_t *)(GPIOC_BASE + 0x04))
#define GPIOC_ODR      (*(volatile uint32_t *)(GPIOC_BASE + 0x0C))

#define RCC_APB2ENR_IOPCEN (1 << 4)

int main(void) {
    // Enable GPIOC clock
    RCC_APB2ENR |= RCC_APB2ENR_IOPCEN;

    // Configure PC13 as push-pull output
    GPIOC_CRH &= ~(0xF << 20);   // Clear configuration bits
    GPIOC_CRH |= (0x1 << 20);    // Set mode to output 10 MHz

    while (1) {
        // Toggle PC13
        GPIOC_ODR ^= (1 << 13);
        for (volatile int i = 0; i < 100000; i++); // Simple delay
    }
}
