#ifndef ARRAY_UTILS_H
#define ARRAY_UTILS_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void fill_2d_array_random(int* arr, int N);

void print_2d_array(int* arr, int N);

int sum_main_diagonal(int* arr, int N);

int sum_secondary_diagonal(int* arr, int N);

void task2_main(void);

#endif