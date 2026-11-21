#include <stdio.h>
#include <unistd.h>
#include "tool.h"

int main(void) {
	while(1) {
		printf("Попытка чтения из критической области\n");
		if(!resource_capture(COMMON_ACESS)) {
			continue;
		}
				
		if(!resource_capture(READ_FIELD)) {
			continue;
		}

		printf("Чтение результата из общего файла (ENTER для остановки) ");
		getchar();

		resource_free(WRITE_FIELD);
		resource_free(COMMON_ACESS);
		
		printf("Чтение закончено\n");
		sleep(2);
	}
}
