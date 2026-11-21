#include "queue.h"
#include <stdio.h>
#include <stdlib.h>

void print_info() {
	printf("\nДобавить в очередь новый элемент: %c\n", ADD_KEY);
	printf("Удалить из очереди элемент:       %c\n", REMOVE_KEY);
	printf("Выйти из программы:               %c\n", EXIT_KEY);
	printf("Показать это меню:                %c\n", SHOW_MENU_KEY);
}

QUEUE_T* init_queue() {
	QUEUE_T* ptr = malloc(sizeof(QUEUE_T));

	ptr->next = NULL;

	return ptr;
}

void add_to_queue(QUEUE_T* ptr, int value) {
	QUEUE_T* new_node = malloc(sizeof(QUEUE_T));
	QUEUE_T* next_node = ptr->next;

	if(count_nodes < size) {
		new_node->value = value;
		new_node->next = next_node;

		ptr->next = new_node;
		count_nodes++;

		printf("Добавлен элемент со значением %d", value);
	}
	else {
		printf("Queue is overflowed!\n");
	}
}

void remove_from_queue(QUEUE_T* ptr) {
	QUEUE_T* temp = ptr->next;

	if(count_nodes == 0) {
		printf("Queue is empty\n");
		
	}

	else {
		QUEUE_T* prev = ptr;
		
		while(temp->next != NULL) {
			prev = temp;
			temp = temp->next;
		}

		int value = temp->value;
		free(temp);
		prev->next = NULL;
		
		count_nodes--;
		printf("Удален элемент из очереди со значением %d", value);
	}
}

void delete_queue(QUEUE_T* ptr) {
	QUEUE_T* temp = ptr;

	while(temp != NULL) {
		QUEUE_T* prev_node = temp->next;

		free(temp);
		temp = prev_node;
	}
}
