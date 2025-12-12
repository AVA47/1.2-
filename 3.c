#include <stdio.h>
#include <stdlib.h>

int main() {
    int number, reversed = 0;
    
    printf("Введите целое число: ");
    scanf("%d", &number);
    
    // Сохраняем знак числа
    int sign = (number >= 0) ? 1 : -1;
    int temp = abs(number);
    
    // Разворачиваем число
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    // Восстанавливаем знак
    reversed *= sign;
    
    printf("Исходное число: %d\n", number);
    printf("Число в обратном порядке: %d\n", reversed);
    
    return 0;
}