#ifndef GODADDY_ERRORS_H
#define GODADDY_ERRORS_H

typedef enum {
    GODADDY_ERROR_NONE = 0,
    GODADDY_ERROR_API,
    GODADDY_ERROR_VALIDATION,
    GODADDY_ERROR_UNAUTHORIZED,
    GODADDY_ERROR_NOT_FOUND,
    GODADDY_ERROR_RATE_LIMIT,
    GODADDY_ERROR_SERVER
} godaddy_error_kind;

typedef struct {
    godaddy_error_kind kind;
    int status_code;
    const char* message;
    const char* response_body;
    const char* request_method;
    const char* request_url;
    const char* request_id;
} godaddy_error;

#endif
