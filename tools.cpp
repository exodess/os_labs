#include "tools.h"
#include <fstream>
#include <iostream>

void set_value_to_file(const std::string& file_name, int value) {
    std::ofstream file(file_name);

    file << value;
    file.close();
}

int get_value_from_file(const std::string& file_name) {
    int value;
    std::ifstream file(file_name);

    if (!file.is_open()) {
        return 0;
    }

    file >> value;
    file.close();

    return value;
}

UserInput get_user_input() {
    std::cout << "> ";
    auto input = std::cin.get();

    switch (input) {
        case 'q':
            return UserInput::EXIT;
        default:
            return UserInput::NEXT;
    }
}