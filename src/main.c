#include <autoconf.h>
#include <stdio.h>

#include "zephyr/kernel.h"

int main(void)
{
    while (1)
    {
    printf("Hello, World!\n");
        k_sleep(K_MSEC(500));
    }
    return 0;
}
