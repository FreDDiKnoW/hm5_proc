#include "list.h"
#include <string.h>
#include <stdio.h>

#define MAX_CAPACITY 100  

static void* list_data[MAX_CAPACITY];

static list_data_type list_types[MAX_CAPACITY];

static size_t list_size = 0;


void** create_list(void) {
    list_size = 0;
    
    for (int i = 0; i < MAX_CAPACITY; i++) {
        list_data[i] = NULL;  
    }
    
    return list_data;
}

int append_list(void** list, void* item, list_data_type type) {
    if (list_size >= MAX_CAPACITY) {
        printf("Error: List is full!\n");
        return -1;  
    }

    if (list != list_data) {
        printf("Error: Invalid list!\n");
        return -1;
    }
    
    if (item == NULL) {
        printf("Error: Cannot add NULL item!\n");
        return -1;
    }
    
    list[list_size] = item;
    
    list_types[list_size] = type;
    
    list_size++;
    
    return 0; 
}

void print_list(void** list) {
    printf("List size = %zu\n", list_size);
    
    for (size_t i = 0; i < list_size; i++) {
        if (list_types[i] == int_type) {
            int* ptr = (int*)list[i];
            printf("%d ", *ptr);  
            
        } else if (list_types[i] == float_type) {
            float* ptr = (float*)list[i];
            printf("%f ", *ptr);
            
        } else if (list_types[i] == string_type) {
            char* str = (char*)list[i];
            printf("%s ", str);
        }
    }
    printf("\n");
}

size_t get_list_size(void** list) {
    if (list != list_data) {
        return 0;
    }
    return list_size;
}

size_t get_list_capacity(void) {
    return MAX_CAPACITY;
}