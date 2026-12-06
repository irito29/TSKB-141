#include <stdio.h>
#include <stdlib.h>
/**
 * @brief считывает с клавиатуры значение типа int, выдаёт ошибку и выходит из программы если введено не целое число
 * @return считанное значение
 */
int getInt();
/**
 * @breif проверяет то что число больше 0, если не больше выводит ошибку, выходит из программы
 */
void checkInt(const int d);

/**
 * @brief точка входа в программу
 * @return 0 если программа выполнена корректно
 */
int main()
{
    int countnumber = 0;
    int n = getInt();
    checkInt(n);
    while(n != 0)
    {
        countnumber +=1;
        n /= 10;
        
    }
    printf("количество цифр в числе: %d", countnumber);
    return 0;
}
int getInt()
    {
    
    printf("введите число.\n");
    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("ошибка. нужно вводить целое число.");
        exit(1);
    }
    return value;
}

void checkInt(const int d)
{
    if (d <= 0){
        printf("ошибка. число должено быть больше 0");
        exit(1);
    }
}
