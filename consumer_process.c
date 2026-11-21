#include <stdio.h>
#include <unistd.h>
#include "tool.h"

int main(void) {
	printf("\033[2J\033[H");

	while(1) {
		printf("Попытка чтения из критической области\n");
		if(!resource_capture(COMMON_ACCESS)) {
			continue;
		}
				
		if(!resource_capture(READ_FIELD)) {
			continue;
		}

		printf("Чтение результата из ячейки ресурса (ENTER для остановки) ");
		getchar();

		resource_free(WRITE_FIELD);
		resource_free(COMMON_ACCESS);
		
		printf("Чтение из ячейки закончено. Осталось считать %d ячеек\n\n", get_state_from_file(READ_FIELD));
		sleep(1);
	}
}
