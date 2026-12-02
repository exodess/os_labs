#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define ADD_KEY 'a'
#define REMOVE_KEY 'r'
#define EXIT_KEY 'q'
#define SHOW_MENU_KEY 'i'

static int count_nodes = 0;
static int size = 0;

typedef struct Queue {
	struct Queue* next;
	int value;
} QUEUE_T;

QUEUE_T* init_queue();
void add_to_queue(QUEUE_T* ptr, int value);
void remove_from_queue(QUEUE_T* peak);
void delete_queue(QUEUE_T* ptr);
void print_info();

int main(void) {
	setlocale(LC_ALL, ".UTF8");
	char user_input = ' ';
	QUEUE_T* queue = init_queue();

	printf("Введите размер очереди: ");
	scanf("%d", &size);
	getchar();
	
	print_info();

	while(user_input != 'q') {
		printf("\n> ");
		scanf("%c", &user_input);

		if(user_input == ADD_KEY) {
			int value;
			
			printf("value = ");
			scanf("%d", &value);

			add_to_queue(queue, value);
		}

		else if(user_input == REMOVE_KEY) {
			remove_from_queue(queue);
		}

		else if(user_input == EXIT_KEY) {
			break;
		}

		else if(user_input == SHOW_MENU_KEY) {
			print_info();
		}

		else {
			printf("Ввод не распознан!\n");
		}

		getchar();
	}

	delete_queue(queue);
	printf("Программа завершает свою работу!\n");
}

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
