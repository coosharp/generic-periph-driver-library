/**
 * @file drv_gpio.h
 *
 */
  
#ifndef _DRV_GPIO_H
#define _DRV_GPIO_H


#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/
#include "../deivce/drv_device.h"
/*********************
 *    DECLARATIONS
 *********************/
typedef enum
{
    DRV_GPIO_CMD_SET_LEVEL = 0,
    DRV_GPIO_CMD_GET_LEVEL = 1,
}drv_gpio_cmd_t;

typedef void (* gpio_irq_callback_fn_t)(void * param);

typedef struct gpio_ops gpio_ops_t;

typedef void (* gpio_init_fn_t) (const gpio_ops_t ** ops);
typedef void (* gpio_deinit_fn_t) (const gpio_ops_t ** ops);
typedef void (* gpio_get_level_fn_t) (const gpio_ops_t ** ops, uint8_t * value);
typedef void (* gpio_set_level_fn_t) (const gpio_ops_t ** ops, uint8_t value);
typedef void (* gpio_attach_irq_fn_t) (const gpio_ops_t ** ops, gpio_irq_callback_fn_t callback, void * param);
typedef void (* gpio_detach_irq_fn_t) (const gpio_ops_t ** ops);
typedef void (* gpio_enable_irq_fn_t) (const gpio_ops_t ** ops, int8_t enable);

struct gpio_ops
{
    gpio_init_fn_t init;
    gpio_deinit_fn_t deinit;
    gpio_get_level_fn_t get_level;
    gpio_set_level_fn_t set_level;
    gpio_attach_irq_fn_t attach_irq;
    gpio_detach_irq_fn_t detach_irq;
    gpio_enable_irq_fn_t enable_irq;
};

struct gpio
{
    const struct device_ops * dev_ops;
    const struct gpio_ops ** gpio_ops;
};
/**********************
*  GLOBAL PROTOTYPES
 **********************/

 

#ifdef __cplusplus
}
#endif

#endif /*_DRV_GPIO_H*/


/******************************* (END OF FILE) *********************************/


