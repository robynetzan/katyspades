#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

#include "common.h"
#include "stats.h"
#include "file.h"
#include "ini.h"

struct STATS stats;

int get_stat(const char* key) {
    #define X(name, display, category) \
        if (strcmp(key, #name) == 0) \
            return stats.name;

    STAT_LIST
    #undef X

    return -1;
}

void set_stat(const char* key, int value) {
    #define X(name, display, category) \
        if (strcmp(key, #name) == 0) { \
            stats.name = value; \
            return; \
        }

    STAT_LIST
    #undef X
}

void add_to_stat(const char* key, int value) {
    set_stat(key, get_stat(key)+value);
}

void save_stats(void) {
    void* f = file_open("stats.ini", "w");

    if(f) {
        const char* last_section = NULL;

        #define X(name, display, category) \
            do { \
                if(!last_section || strcmp(category, last_section) != 0) { \
                    file_printf(f, "\r\n[%s]\r\n", category); \
                    last_section = category; \
                } \
                file_printf(f, "%s", #name); \
                for(size_t l = strlen(display); l < 31; l++) \
                    file_printf(f, " "); \
                file_printf(f, "= %d\r\n", stats.name); \
            } while(0);

        STAT_LIST

        #undef X

        file_close(f);
    }
}

static int stats_read_key(void* user, const char* section, const char* name, const char* value) {
    #define X(stat, display, category) \
        if(strcmp(name, #stat) == 0) { \
            stats.stat = atoi(value); \
            return 1; \
        }

    STAT_LIST

    #undef X

    return 1;
}

void load_stats(void) {
    char* s = file_load("stats.ini");

    if(s) {
        ini_parse_string(s, stats_read_key, NULL);
        free(s);
    }
}