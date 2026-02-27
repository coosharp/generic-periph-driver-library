#include <stddef.h>

typedef struct device_ops device_ops_t;
typedef int (* dev_open_fn_t) (const device_ops_t * dev);
typedef int (* dev_close_fn_t) (const device_ops_t * dev);
typedef size_t (* dev_read_fn_t) (const device_ops_t * dev, void * buf, size_t len);
typedef size_t (* dev_write_fn_t) (const device_ops_t * dev, const void * buf, size_t len);
typedef int (* dev_ioctl_fn_t) (const device_ops_t * dev, int cmd, void * arg);


struct device_ops
{
    dev_open_fn_t   open;
    dev_close_fn_t  close;
    dev_read_fn_t   read;
    dev_write_fn_t  write;
    dev_ioctl_fn_t  ioctl;
};



struct device
{
    const struct device_ops ** ops;
};

