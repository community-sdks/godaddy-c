cmake_minimum_required(VERSION 3.20)
project(godaddy_c C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_library(godaddy_c
    src/client.c
    src/api_client.c
    src/runtime/http.c
    src/runtime/errors.c
    src/services/abuse_service.c
    src/services/aftermarket_service.c
    src/services/agreements_service.c
    src/services/ans_service.c
    src/services/auctions_service.c
    src/services/certificates_service.c
    src/services/countries_service.c
    src/services/domains_service.c
    src/services/orders_service.c
    src/services/parking_service.c
    src/services/shoppers_service.c
    src/services/subscriptions_service.c
)

target_include_directories(godaddy_c PUBLIC include)

add_executable(godaddy_c_tests
    tests/test_main.c
    tests/test_error_mapping.c
    tests/test_query_encoding.c
    tests/test_generated_services.c
)

target_link_libraries(godaddy_c_tests PRIVATE godaddy_c)
