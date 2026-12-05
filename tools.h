#ifndef TOOLS_H
#define TOOLS_H

#include <string>

enum UserInput { NEXT, EXIT };

#define FILE(num) ("F" + std::to_string(num))

void set_value_to_file(const std::string& file_name, int value);
int get_value_from_file(const std::string& file_name);
UserInput get_user_input();

#endif