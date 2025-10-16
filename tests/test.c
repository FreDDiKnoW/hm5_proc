#include "../src/list.h"
#include <assert.h>
#include <string.h> 

void test_create_list() {
    printf("Test 1: create_list\n");
    
    void** list = create_list();
    assert(list != NULL);
    assert(get_list_size(list) == 0);
    assert(get_list_capacity() == 100);
    
    printf("Test 1 passed\n\n");
}

void test_append_int() {
    printf("Test 2: append_list (int)\n");
    
    void** list = create_list();
    int a = 42;
    int result = append_list(list, &a, int_type);
    assert(result == 0);
    assert(get_list_size(list) == 1);
    
    printf("Test 2 passed\n\n");
}

void test_append_float() {
    printf("Test 3: append_list (float)\n");
    
    void** list = create_list();
    float b = 3.14f;
    int result = append_list(list, &b, float_type);
    assert(result == 0);
    assert(get_list_size(list) == 1);
    
    printf("Test 3 passed\n\n");
}

void test_append_string() {
    printf("Test 4: append_list (string)\n");
    
    void** list = create_list();
    char* c = "hello";
    int result = append_list(list, c, string_type);
    assert(result == 0);
    assert(get_list_size(list) == 1);
    
    printf("Test 4 passed\n\n");
}

void test_append_multiple() {
    printf("Test 5: append_list (multiple types)\n");
    
    void** list = create_list();
    int a = 5;
    float b = 3.14f;
    char* c = "world";
    append_list(list, &a, int_type);
    append_list(list, &b, float_type);
    append_list(list, c, string_type);
    assert(get_list_size(list) == 3);
    
    printf("Test 5 passed\n\n");
}

void test_print_list() {
    printf("Test 6: print_list\n");
    
    void** list = create_list();
    int a = 100;
    float b = 2.71f;
    char* c = "test";
    append_list(list, &a, int_type);
    append_list(list, &b, float_type);
    append_list(list, c, string_type);

    int* first = (int*)list[0];
    assert(*first == 100);
    
    float* second = (float*)list[1];
    assert(*second > 2.70f && *second < 2.72f);
    
    char* third = (char*)list[2];
    assert(strcmp(third, "test") == 0);
    
    printf("  Full list: ");
    print_list(list);
    
    printf("Test 6 passed\n\n");
}

void test_values_correctness() {
    printf("Test 7: verify all values are stored correctly\n");
    
    void** list = create_list();
    int nums[] = {1, 2, 3, 4, 5};
    float floats[] = {1.1f, 2.2f, 3.3f};
    char* strings[] = {"hello", "world", "test"};
    for (int i = 0; i < 5; i++) {
        append_list(list, &nums[i], int_type);
    }
    for (int i = 0; i < 3; i++) {
        append_list(list, &floats[i], float_type);
    }
    for (int i = 0; i < 3; i++) {
        append_list(list, strings[i], string_type);
    }
    
    assert(get_list_size(list) == 11);
    printf("  ✓ List size: %zu == 11\n", get_list_size(list));
    for (int i = 0; i < 5; i++) {
        int* val = (int*)list[i];
        assert(*val == i + 1);
        printf("  ✓ list[%d] (int): %d == %d\n", i, *val, i + 1);
    }
    for (int i = 0; i < 3; i++) {
        float* val = (float*)list[5 + i];
        float expected = (i + 1) * 1.1f;
        assert(*val > expected - 0.01f && *val < expected + 0.01f);
        printf("  ✓ list[%d] (float): %f ≈ %f\n", 5 + i, *val, expected);
    }
    char* expected_strings[] = {"hello", "world", "test"};
    for (int i = 0; i < 3; i++) {
        char* val = (char*)list[8 + i];
        assert(strcmp(val, expected_strings[i]) == 0);
        printf("  ✓ list[%d] (string): \"%s\" == \"%s\"\n", 8 + i, val, expected_strings[i]);
    }
    
    printf("Test 7 passed\n\n");
}

void test_list_full() {
    printf("Test 8: list full error\n");
    
    void** list = create_list();
    int numbers[101];
    for (int i = 0; i < 100; i++) {
        numbers[i] = i;
        append_list(list, &numbers[i], int_type);
    }
    
    assert(get_list_size(list) == 100);
    int extra = 999;
    int result = append_list(list, &extra, int_type);
    
    assert(result == -1);  
    assert(get_list_size(list) == 100); 
    
    printf("Cannot add more than 100 elements\n");
    printf("Test 8 passed\n\n");
}
int main() {
    printf("========== RUNNING UNIT TESTS ==========\n\n");
    
    test_create_list();
    test_append_int();
    test_append_float();
    test_append_string();
    test_append_multiple();
    test_print_list();
    test_values_correctness();  
    test_list_full();
    
    printf("========== ALL TESTS PASSED! ==========\n");
    
    return 0;
}