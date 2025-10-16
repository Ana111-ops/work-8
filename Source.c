#define _CRT_SECURE_NO_DEPRECATE 
#define _USE_MATH_DEFINES
#include<stdio.h>
#include<locale.h>

int main() {
    setlocale(LC_ALL, "RUS");

    double step, w;

    printf("Табулирование функции f(x) = fabs(exp(w) - 2) - pow(x,2)\n");
    
    puts("Введите значение w = ");
    scanf("%lf", &w);

    puts("Введите шаг табуляции:");
    scanf("%lf", &step);

    double fx;
    
    double c = fabs(exp(w) - 2);
    
    
    printf("-----------------\n");
    printf("|   x  |   f(x) |\n");

    for (double x = 1; x <= 3; x += step) {
        
        fx = c - pow(x, 2);
        
        printf("| %.1f  | %.2f  |\n", x, fx);
    }
    
    return 0;
}
