#include <stdint.h>

#define RCC_BASE        0x40021000
#define FLASH_BASE      0x40022000

#define RCC_CR          (*(volatile uint32_t *)(RCC_BASE + 0x00))
#define RCC_CFGR        (*(volatile uint32_t *)(RCC_BASE + 0x04))
#define FLASH_ACR       (*(volatile uint32_t *)(FLASH_BASE + 0x00))

void SystemInit(void)
{
    /* Enable HSE */
    RCC_CR |= (1 << 16);
    while (!(RCC_CR & (1 << 17)));

    /* Flash latency = 2 wait states */
    FLASH_ACR |= 0x02;

    /* PLL = HSE * 9 */
    RCC_CFGR |= (7 << 18);
    RCC_CFGR |= (1 << 16);

    /* Enable PLL */
    RCC_CR |= (1 << 24);
    while (!(RCC_CR & (1 << 25)));

    /* Switch system clock to PLL */
    RCC_CFGR |= (2 << 0);
    while (((RCC_CFGR >> 2) & 3) != 2);
}