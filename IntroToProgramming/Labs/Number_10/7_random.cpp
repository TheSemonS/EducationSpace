#include <stdio.h>
#include <stdlib.h> // для rand(), srand() и RAND_MAX
#include <time.h>   // для time()

int main() {
    // Инициализируем генератор случайных чисел текущим временем (один раз!)
    srand((unsigned int)time(NULL));

    // 1. Случайное вещественное число из интервала [0, 1)
    double r_float = (double)rand() / (RAND_MAX + 1.0);
    printf("Случайное число из [0, 1): %f\n", r_float);

    // 2. Случайное целое число из отрезка [a, b]
    int a = 10, b = 25;
    int r_int = a + rand() % (b - a + 1);
    printf("Случайное целое число из [%d, %d]: %d\n", a, b, r_int);

    return 0;
}
