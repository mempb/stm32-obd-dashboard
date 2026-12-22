#include "app.h"
#include "main.h"
#include "usart.h"
#include <stdio.h>

static uint32_t count;

int _write(int file, char *ptr, int len)
{
	(void)file;
	HAL_UART_Transmit(&huart2, (uint8_t *)ptr, len, HAL_MAX_DELAY);
	return len;
}

void app_init(void)
{
	setvbuf(stdout, NULL, _IONBF, 0);
	count = 0;
	printf("boot\r\n");
}

void app_loop(void)
{
	printf("hi\r\n");
	HAL_Delay(500);
}
