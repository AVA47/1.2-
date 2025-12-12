#include <stdio.h>
#include <stdlib.h>

int main() {
    int number, digit;
    int temp, contains = 0;
    
    printf("Введите целое число: ");
    scanf("%d", &number);
    printf("Введите цифру для поиска (0-9): ");
    scanf("%d", &digit);
    
    if (digit < 0 || digit > 9) {
        printf("Цифра должна быть от 0 до 9\n");
        return 1;
    }
    
    // Работаем с абсолютным значением числа
    temp = abs(number);
    
    // Проверяем каждую цифру
    do {
        if (temp % 10 == digit) {
            contains = 1;
            break;
        }
        temp /= 10;
    } while (temp > 0);
    
    if (contains) {
        printf("Цифра %d входит в число %d\n", digit, number);
    } else {
        printf("Цифра %d не входит в число %d\n", digit, number);
    }
    
    return 0;
}