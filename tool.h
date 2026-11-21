#ifndef TOOLS_H_
#define TOOLS_H_

#define READ_FIELD "source/read_state"
#define WRITE_FIELD "source/write_state"
#define COMMON_ACCESS "source/common"

int resource_capture(const char*); // P
void resource_free(const char*); // V

int get_state_from_file(const char*);
void set_state_to_file(const char*, int);

#endif
