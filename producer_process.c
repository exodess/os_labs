#include <stdio.h>
#include <assert.h>
#include <locale.h>
#include "tool.h"

int main(void) {
	setlocale(LC_ALL, ".UTF8");
	set_state_to_file(READ_FIELD, 0);
	set_state_to_file(COMMON_ACCESS, 1);
	
	int m;
	printf("Введите размер стека: ");
	scanf("%d", &m);
	getchar();

	assert(m > 0);

	set_state_to_file(WRITE_FIELD, m);

	while(1) {
		printf("Попытка записи в критическую область\n");
		if(!resource_capture(COMMON_ACCESS)) {
			continue;
		}
				
		if(!resource_capture(WRITE_FIELD)) {
			continue;
		}

		printf("Запись в общий ресурс (ENTER для остановки) ");
		getchar();

		resource_free(READ_FIELD);
		resource_free(COMMON_ACCESS);
		
		printf("Запись в ячейку закончена. Записано %d/%d ячеек\n\n",
			m - get_state_from_file(WRITE_FIELD), m);
		SLEEP_MS(1000);
	}
}
