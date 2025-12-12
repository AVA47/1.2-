#include <stdio.h>

int main() {
    int number;
    
    printf("Введите целое число: ");
    scanf("%d", &number);
    
    if (number < 0) {
        printf("Число %d не является числом Фибоначчи\n", number);
        return 0;
    }
    
    // Генерируем числа Фибоначчи до тех пор, пока не превысим заданное число
    int a = 0, b = 1, c;
    
    if (number == 0 || number == 1) {
        printf("Число %d является числом Фибоначчи\n", number);
        if (number == 0) printf("Это F0\n");
        else printf("Это F1 или F2\n");
        return 0;
    }
    
    c = a + b;
    int position = 2;
    
    while (c <= number) {
        if (c == number) {
            printf("Число %d является числом Фибоначчи\n", number);
            printf("Это F%d в последовательности Фибоначчи\n", position);
            return 0;
        }
        a = b;
        b = c;
        c = a + b;
        position++;
    }
    
    printf("Число %d не является числом Фибоначчи\n", number);
    return 0;
}