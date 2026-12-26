#include <stdio.h>
#include "pico/stdlib.h"


int main()
{
    stdio_init_all();
    printf("Power on\n");
    gpio_init(10);
    gpio_set_dir(10, GPIO_OUT);
    while (true) {
        gpio_pull_down(10);
        sleep_ms(100);
        gpio_pull_up(10);
        sleep_ms(100);
    }
}
