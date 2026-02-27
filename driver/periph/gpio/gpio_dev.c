
#include "./drv_gpio.h"


static int open(const struct device_ops ** dev_ops)
{
    return 0;
}

static int close(const struct device_ops ** dev_ops)
{
    return 0;
}

static size_t read(const struct device_ops ** dev_ops, void * buf, size_t len)
{
    return 0;
}

static size_t write(const struct device_ops ** dev_ops, const void * buf, size_t len)
{
    return 0;
}

static int ioctl(const struct device_ops ** dev_ops, int cmd, void * arg)
{
    return 0;
}

static const struct device_ops gpio_device_ops =
{
    .open = open,
    .close = close,
    .read = read,
    .write = write,
    .ioctl = ioctl,
};

void drv_device_register_gpio(struct gpio * self)
{
    self->dev_ops = &gpio_device_ops;
}