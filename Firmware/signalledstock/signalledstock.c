#include <stdio.h>
#include "pico/stdlib.h"

int led_pin = 4;
int button_pin = 5;
int biled = 25;
int main()
{
    stdio_init_all();
    gpio_init(led_pin);
    gpio_init(button_pin);
    gpio_init(biled);
    gpio_set_dir(biled, GPIO_OUT);
    gpio_put(led_pin, 0);
    gpio_set_dir(led_pin, GPIO_OUT);
    gpio_set_dir(button_pin,GPIO_IN);
    while (true){
        if (gpio_get(button_pin)==1){
            gpio_put(led_pin, 0);
            sleep_ms(200);
            gpio_put(led_pin,1);
            sleep_ms(200);
        }
    }
    
    
}
