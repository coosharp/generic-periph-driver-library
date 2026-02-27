
#include <stdint.h>



struct gpio_stm32
{
    const struct gpio_ops * gpio_ops;
    void * platform_data;
};