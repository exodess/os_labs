#include <stdio.h>
#include <locale.h>
#include "tool.h"

int main(void) {
	setlocale(LC_ALL, ".UTF8");

	set_state_to_file(COMMON_ACESS, 0);
	set_state_to_file(READ_FIELD, 0);
	set_state_to_file(WRITE_FIELD, 0);
	
	while(1) {
		printf("Попытка записи в критическую область\n");
		if(!resource_capture(COMMON_ACESS)) {
			continue;
		}
				
		if(!resource_capture(WRITE_FIELD)) {
			continue;
		}

		printf("Запись в общий файл (ENTER для остановки) ");
		getchar();

		resource_free(READ_FIELD);
		resource_free(COMMON_ACESS);
		
		printf("Запись закончена\n");
		SLEEP_MS(2000);
	}
}
