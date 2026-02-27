/**
 * @file drv_gpio.c
 *
 */
  
/*********************
 *      INCLUDES
 *********************/
#include <stdint.h>
#include "./drv_gpio.h"
/**********************
 *   GLOBAL FUNCTIONS
 **********************/ 
void drv_gpio_register(struct gpio * self, const struct gpio_ops ** gpio_ops)
{
    self->gpio_ops = gpio_ops;
}

void drv_gpio_init(const struct gpio * self)
{
    gpio_init_fn_t fn = (*self->gpio_ops)->init;

    if(fn)
        fn(self->gpio_ops);
}

void drv_gpio_deinit(const struct gpio * self)
{

}

void drv_gpio_set_level(const struct gpio * self, uint8_t value)
{
    gpio_set_level_fn_t fn = (*self->gpio_ops)->set_level;

    if(fn)
        fn(self->gpio_ops, value);
}

void drv_gpio_get_level(const struct gpio * self, uint8_t * value)
{

}

void drv_gpio_attach_irq(const struct gpio * self, gpio_irq_callback_fn_t cb, void * param)
{
    gpio_attach_irq_fn_t fn = (*self->gpio_ops)->attach_irq;

    if(fn)
        fn(self->gpio_ops, cb, param);
}

void drv_gpio_detach_irq(const struct gpio * self)
{
    gpio_detach_irq_fn_t fn = (*self->gpio_ops)->detach_irq;

    if(fn)
        fn(self->gpio_ops);
}

void drv_gpio_enable_irq(const struct gpio * self, int8_t enable)
{
    gpio_enable_irq_fn_t fn = (*self->gpio_ops)->enable_irq;

    if(fn)
        fn(self->gpio_ops, enable);
}

void drv_gpio_register(struct gpio * self, const struct gpio_ops ** gpio_ops)
{
    self->gpio_ops = gpio_ops;
}
/**********************
 *   STATIC FUNCTIONS
 **********************/



/******************************* (END OF FILE) *********************************/



 









