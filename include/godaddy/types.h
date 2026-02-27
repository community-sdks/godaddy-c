#ifndef GODADDY_TYPES_H
#define GODADDY_TYPES_H

#include <stddef.h>

typedef struct {
    const char* key;
    const char* value;
} godaddy_param;

typedef struct {
    const char* key;
    const char* value;
} godaddy_query_pair;

typedef struct {
    const char* value;
} godaddy_result;

#endif
