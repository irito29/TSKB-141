#include <stdio.h>
#include <stdlib.h>
/**
 * @brief считывает с клавиатуры значение типа int, выдаёт ошибку и выходит из программы если введено не целое число
 * @return считанное значение
 */
int getInt();
/**
 * @brief проверяет, что A находится в допустимом диапазоне (1-27)
 * @param a заданная сумма цифр
 */
void checkA(const int a);

/**
 * @brief проверяет, что B является цифрой (0-9)
 * @param b заданная последняя цифра
 */
void checkB(const int b);

/**
 * @brief точка входа в программу
 * @return 0 если программа выполнена корректно
 */
int main()
{
    printf("введите число A\n");
    int a = getInt();
    checkA(a);
    printf("введите цифру B\n");
    int b = getInt();
    checkB(b);
    int count = 0;
    for (int x = 100; x <= 999 ; x+=1){
        int sumNumber = 0;
        int lastNumber = 0;
        lastNumber = x %10;
        int number = x;
        while( number >0){
            sumNumber += number %10; 
            
            number /= 10;

        }
        if (lastNumber == b && sumNumber ==a){
            count +=1;
            

        }
    }
    printf("количество таких чисел : %d", count);
    return 0;
}

int getInt()
    {
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("ошибка. нужно вводить целое число.");
        exit(1);
    }
    return value;
}
void checkA(const int a)
{
    if (a < 1 || a > 27)
    {
        printf("ошибка. A должно быть от 1 до 27.\n");
        exit(1);
    }
}
void checkB(const int b)
{
    if (b < 0 || b > 9)
    {
        printf("ошибка. B должно быть от 0 до 9.\n");
        exit(1);
    }
}