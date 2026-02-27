
#include "./drv_gpio_stm32_port.h"
#include "../periph/gpio/drv_gpio.h"


static void port_init(const struct gpio_ops ** ops)
{

}

static void port_deinit(const struct gpio_ops ** ops)
{

}

static void port_get_level(const struct gpio_ops ** ops, uint8_t * value)
{

}

static void port_set_level(const struct gpio_ops ** ops, uint8_t value)
{
    const struct gpio_stm32 * self = (const struct gpio_stm32 *) ops;
    (void)self->platform_data;
}

static void port_attach_irq(struct gpio_ops ** ops, gpio_irq_callback_fn_t cb, void * param)
{

}

static void port_detach_irq(struct gpio_ops ** ops)
{

}

static void port_enable_irq(struct gpio_ops ** ops, int8_t enable)
{

}


static const struct gpio_ops gpio_stm32_ops =
{
    .init = port_init,
    .deinit = port_deinit,
    .get_level = port_get_level,
    .set_level = port_set_level,
    .attach_irq = port_attach_irq,
    .detach_irq = port_detach_irq,
    .enable_irq = port_enable_irq,
};


void drv_gpio_port_register_instance(struct gpio_stm32 * self, const void * platform_data)
{
    self->gpio_ops = &gpio_stm32_ops;
    self->platform_data = platform_data;
}



