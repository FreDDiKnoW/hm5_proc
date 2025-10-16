#include "array_utils.h"

void fill_2d_array_random(int* arr, int N) {
    static int seeded = 0;
    if (!seeded) {
        srand(time(NULL));
        seeded = 1;
    }

    for (int i = 0; i < N * N; i++) {
        *(arr + i) = rand() % 11;  
    }
}

void print_2d_array(int* arr, int N) {
    for (int i = 0; i < N; i++) {        
        for (int j = 0; j < N; j++) {
            int* element = arr + i * N + j;
            printf("%d ", *element);
        }
        printf("\n");  
    }
}

int sum_main_diagonal(int* arr, int N) {
    int sum = 0;
    
    for (int i = 0; i < N; i++) {
        int* element = arr + i * (N + 1);
        sum += *element;  
    }
    
    return sum;
}

int sum_secondary_diagonal(int* arr, int N) {
    int sum = 0;
    
    for (int i = 0; i < N; i++) {
        int column = N - 1 - i;
        int* element = arr + i * N + column;
        sum += *element;
    }
    
    return sum;
}

void task2_main(void) {
    int N;
    
    printf("Enter the size of the array (N): ");
    scanf("%d", &N);
    
    if (N <= 0) {
        printf("Error: N must be positive!\n");
        return;
    }
    
    if (N > 100) {
        printf("Error: N is too large (max 100)!\n");
        return;
    }
    
    int arr[N][N];
    
    fill_2d_array_random(&arr[0][0], N);
    
    print_2d_array(&arr[0][0], N);
    
    int main_diag_sum = sum_main_diagonal(&arr[0][0], N);
    int sec_diag_sum = sum_secondary_diagonal(&arr[0][0], N);
    
    printf("Sum of the main diagonal: %d\n", main_diag_sum);
    printf("Sum of the second diagonal: %d\n", sec_diag_sum);
}