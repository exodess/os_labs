#include <iostream>
#include <locale>

#define ADD_KEY 'a'
#define REMOVE_KEY 'r'
#define EXIT_KEY 'q'
#define SHOW_MENU_KEY 'i'

template <class N>
struct Node {
	N value;
	Node* next;
};

template <class T>
class Stack {
public:
	explicit Stack(std::size_t m) noexcept;
	~Stack() noexcept;

	void add(T val) noexcept;
	void remove() noexcept;

private:
	Node<T>* _peak; // Указатель на вершину
	std::size_t _size; // Максимальный размер стека
	std::size_t _count;
};

void print_info() {
	std::cout << "Добавить в очередь новый элемент: " << ADD_KEY << std::endl;
	std::cout << "Удалить из очереди элемент:       " << REMOVE_KEY << std::endl;
	std::cout << "Выйти из программы:               " << EXIT_KEY << std::endl;
	std::cout << "Показать это меню:                " << SHOW_MENU_KEY << std::endl;
}

char user_input() {
	char input;
	std::cout << "\n> ";
	std::cin >> input;

	return input;
}

int main(void) {
	setlocale(LC_ALL, ".UTF8");
	std::size_t stack_size{0};
	
	std::cout << "Введите размер стека: ";
	std::cin >> stack_size;
	
	Stack<int> stack(stack_size);
	char choice = ' ';
	
	print_info();

	while(choice != 'q') {
		choice = user_input();

		if(choice == ADD_KEY) {
			int value;
			
			std::cout << "value = ";
			std::cin >> value;

			stack.add(value);
		}

		else if(choice == REMOVE_KEY) {
			stack.remove();
		}

		else if(choice == EXIT_KEY) {
			break;
		}

		else if(choice == SHOW_MENU_KEY) {
			print_info();
		}

		else {
			std::cout << "Ввод не распознан!\n";
		}
	}

	std::cout << "Программа завершает свою работу!\n";
}

template <class T>
Stack<T>::Stack(std::size_t m) noexcept 
	: _peak(nullptr), _size(m), _count(0) {
		std::cout << "Создан стек размером " << _size << " элементов\n\n";
	}

template <class T>
void Stack<T>::add(T val) noexcept {
	if(_count < _size) {
		auto new_node = new Node<T>;
		new_node->value = val;

		new_node->next = _peak;
		_peak = new_node;

		_count++;
		std::cout << "Добавлен новый элемент в стек: " << val << std::endl;
	}

	else {
		std::cout << "Стек переполнен\n";
	}
}

template <class T>
void Stack<T>::remove() noexcept {
	if(_count > 0) {
		auto next_peak = _peak->next;
		T val = _peak->value;

		delete _peak;
		_peak = next_peak;

		_count--;
		std::cout << "Из стека удален элемент " << val << std::endl;
	}

	else {
		std::cout << "Стек пуст!\n";
	}

}

template <class T>
Stack<T>::~Stack() noexcept {
	while(_count > 0) {
		remove();
	}

	std::cout << "Стек удален!\n";
}
