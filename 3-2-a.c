#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/**
 * @brief считывает значение с клавиатуры
 * @return считанное значение
 */
int getInt();
/**
 * @brief проверяет что n положительное
 * @param n количество членов ряда
 */
void checkValue(const int n);
/**
 * @brief считает сумму первых n членов последовательности
 * @param n количество членов ряда
 * @return рассчитанное значение
 */
double find_sum(const int n);
/**
 * @brief точка входа в программу
 * @return 0 если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("введите n\n");
    int n = getInt();
    checkValue(n);
    double sum = find_sum(n);
    printf("сумма = %lf",sum);
    return 0;
}
double find_sum(const int n)
{
    double sum = 0.0;
    double element = -8.0;         

    for (int k = 1; k <= n; k++)
    {
        sum += element;            

        
        double kp1 = k + 1;
        double kp2 = k + 2;
        element *= -1 * pow(kp2,3) / pow(kp1,4);
    }

    return sum;
}
int getInt()
{
    int n = 0;
    if (scanf("%d",&n) != 1)
    {
        printf("ошибка.нужно вводить целое число");
        exit(1);
    }
    return n;
}
void checkValue(const int n)
{
    if (n <= 0)
    {
        printf("ошибка. нужно ввести число больше 0");
        exit(1);
    }
}