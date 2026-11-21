#ifndef QUEUE_H
#define QUEUE_H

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

#endif
