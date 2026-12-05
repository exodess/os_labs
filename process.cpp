#include <iostream>
#include <locale>
#include <fstream>
#include "tools.h"

int main(int argc, const char * argv[]) {
    setlocale(LC_ALL, "Russian");

    if (argc == 1) {
        std::cerr << "Необходимо указать номер процесса:" << std::endl;
        std::cerr << "./process [номер]" << std::endl;
        return 1;
    }

    if (argc > 2) {
        std::cerr << "Слишком много аргументов!" << std::endl;
        return 1;
    }

    std::string num_str = argv[1];
    int num = std::stoi(num_str);

    std::cout << "Процесс " << num << " начинает свою работу" << std::endl;
    set_value_to_file(FILE(num), 0);

    while (true) {
        if (get_user_input() == EXIT) break;

        std::cout << "(1) Установка F" << num << std::endl;
        set_value_to_file(FILE(num), 1);

        int other_num = (num == 1) ? 2 : 1;

        if (get_user_input() == EXIT) break;
        std::cout << "(2) Проверка F(j), j = 1 ... (i - 1)" << std::endl;
        bool is_next = true;
        for (int j = 1; j < (num - 1); ++j) {
            if (get_value_from_file(FILE(other_num))) {
                is_next = false;
                break;
            }
        }

        if (!is_next) continue;

        if (get_user_input() == EXIT) break;
        std::cout << "(3) Проверка ZR" << std::endl;
        if (get_value_from_file("ZR"))
            continue;

        if (get_user_input() == EXIT) break;
        std::cout << "(4) Установка ZR" << std::endl;
        set_value_to_file("ZR", 1);

        std::cout << "(5) Вход в КрУч " << num << std::endl;
        if (get_user_input() == EXIT) {
            set_value_to_file("ZR", 0);
            break;
        }
        std::cout << "(6) Выход из КрУч " << num << std::endl;

        if (get_user_input() == EXIT) break;
        std::cout << "(7) Сброс ZR" << std::endl;
        set_value_to_file("ZR", 0);

        if (get_user_input() == EXIT) break;
        std::cout << "(8) Сброс F" << num << std::endl;
        set_value_to_file(FILE(num), 0);

        std::cout << "Цикл закончен, возвращение к п.1\n" << std::endl;
    }

    std::cout << "\nПрограмма завершает свою работу...\n";
}