#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   

int main() {
    srand((unsigned int)time(NULL));

    double r_float = (double)rand() / (RAND_MAX + 1.0);
    printf("Случайное число из [0, 1): %f\n", r_float);

    int a = 10, b = 25;
    int r_int = a + rand() % (b - a + 1);
    printf("Случайное целое число из [%d, %d]: %d\n", a, b, r_int);

    return 0;
}
