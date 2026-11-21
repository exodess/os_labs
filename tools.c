#include "tool.h"
#include <stdio.h>
#include <errno.h>
#include <string.h>

int get_state_from_file(const char* file) {
	FILE* f = fopen(file, "r");
	int state;

	fscanf(f, "%d", &state);
	fclose(f);

	return state;
}

void set_state_to_file(const char* file, int state) {
	FILE* f = fopen(file, "w");

	setvbuf(f, NULL, _IONBF, 0);

	fprintf(f, "%d", state);
	fflush(f);
	fclose(f);
}

int resource_capture(const char* res) {
	int state = get_state_from_file(res);
	
	if(state == 0 && strcmp(res, COMMON_ACCESS)) {
		printf("\033[2J\033[H");
		printf("Общий ресурс закрыт!\n");
		return 0;	
	}
	
	set_state_to_file(res, state - 1);
	printf("Захват семафора %s\n", res);

	return 1;
}

void resource_free(const char* res) {
	int state = get_state_from_file(res);
	set_state_to_file(res, state + 1);
	
	printf("Семафор %s разблокирован\n", res);
}
