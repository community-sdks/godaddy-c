#include "test_support.c"

void test_error_mapping(void);
void test_query_encoding(void);
void test_generated_services(void);

int main(void) {
    test_error_mapping();
    test_query_encoding();
    test_generated_services();
    return 0;
}
