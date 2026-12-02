#ifndef TOOLS_H_
#define TOOLS_H_

#ifdef _WIN32
    #include <windows.h>
    #define SLEEP_MS(ms) Sleep(ms)
#elif defined(__linux__) || defined(__APPLE__)
    #include <unistd.h>
    #define SLEEP_MS(ms) usleep((ms) * 1000)
#endif

#define READ_FIELD "source/read_state"
#define WRITE_FIELD "source/write_state"
#define COMMON_ACCESS "source/common"

int resource_capture(const char*); // P
void resource_free(const char*); // V

int get_state_from_file(const char*);
void set_state_to_file(const char*, int);

#endif
