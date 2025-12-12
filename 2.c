#include <stdio.h>
#include <math.h>

int isPerfectSquare(int x) {
    int s = sqrt(x);
    return (s * s == x);
}

int main() {
    int number;
    
    printf("Введите целое число: ");
    scanf("%d", &number);
    
    if (number < 0) {
        printf("Число %d не является числом Фибоначчи\n", number);
        return 0;
    }
    
    // Метод 1: используем свойство чисел Фибоначчи
    // Число n является числом Фибоначчи тогда и только тогда, когда
    // 5*n^2 + 4 или 5*n^2 - 4 является полным квадратом
    int check1 = 5 * number * number + 4;
    int check2 = 5 * number * number - 4;
    
    if (isPerfectSquare(check1) || isPerfectSquare(check2)) {
        printf("Число %d является числом Фибоначчи\n", number);
        
        // Выводим позицию в последовательности
        if (number == 0) {
            printf("Это F0\n");
        } else {
            // Вычисляем позицию
            double phi = (1 + sqrt(5)) / 2;
            int position = round(log(number * sqrt(5)) / log(phi));
            printf("Это F%d в последовательности Фибоначчи\n", position);
        }
    } else {
        printf("Число %d не является числом Фибоначчи\n", number);
    }
    
    return 0;
}