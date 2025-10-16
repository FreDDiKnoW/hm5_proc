#include "src/list.h"
#include "src/array_utils.h"

int main() {
    printf("\nTask-1\n");
    
    void** mylist = create_list();
    
    int a = 5;
    float b = 3.14f;
    char* c = "hello";
    
    append_list(mylist, &a, int_type);
    append_list(mylist, &b, float_type);
    append_list(mylist, c, string_type);
    
    print_list(mylist);
    
    printf("Current size: %zu\n", get_list_size(mylist));
    printf("Capacity: %zu\n", get_list_capacity());
    
    printf("\nAdditional Example\n\n");
    
    int x = 100;
    float y = 2.71f;
    char* msg = "world";
    
    append_list(mylist, &x, int_type);
    append_list(mylist, &y, float_type);
    append_list(mylist, msg, string_type);
    
    print_list(mylist);
    printf("Current size: %zu\n", get_list_size(mylist));
    

    printf("\nTask-2\n");
    task2_main();
    return 0;
}