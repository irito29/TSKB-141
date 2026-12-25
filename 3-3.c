#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает значения с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Рассчитывает значение функции arctg(x)
 * @param x  значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Рассчитывает сумму функционального ряда разложения arctg(x) с заданной точностью
 * @param x  значение переменной x
 * @param e  точность вычисления
 * @return Рассчитанная сумма ряда
 */
double S(const double x, const double e);

/**
 * @brief Проверяет, что step - положительное число
 * @param step  шаг интервала
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что e - положительное число
 * @param e  точность интервала
 */
void checkE(const double e);

/**
 * @brief Проверяет, что start <= end
 * @param start  начало интервала
 * @param end конец интервала
 */
void checkStartEnd(const double start, const double end);

/**
 * @brief Точка входа в программу 
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("введите начало интервала:\n");
    double start = getDouble();
    printf("введите конец интервала:\n");
    double end  = getDouble();
    checkStartEnd(start, end);

    printf("введите шаг интервала:\n");
    double step = getDouble();
    checkStep(step);
    printf("введите точность e:\n");
    double e = getDouble();
    checkE(e);
    
    printf("x\t\t\t\tY\t\t\t\ts\n");
    for (double x = start; x <= end + DBL_EPSILON; x += step)
    {
        if (fabs(x) > 1.0)
        {
            printf("%lf\t\t\t%lf\t\t\tряд расходится (|x| > 1)\n", x, Y(x));
        }
        else
        {
            printf("%lf\t\t\t%lf\t\t\t%lf\n", x, Y(x), S(x, e));
        }
    }
    return 0;
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf",&value) != 1)
    {
        printf("ошибка. нужно вводить число");
        exit(1);
    }
    return value;
}

double Y(const double x)
{
    return atan(x);
}

double S(const double x, const double e)
{
    double s = 0.0;
    double a = x;
    int n = 0;
    do
    {
        s += a;
        a = a * (-x * x) * (2 * n + 1) / (2 * n + 3);
        n++;
    }
    while(fabs(a) > e);
    return s;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("ошибка. шаг должен быть больше 0");
        exit(1);
    }
}

void checkE(const double e)
{
    if (e <= 0)
    {
        printf("ошибка. точность должна быть больше 0");
        exit(1);
    }
}

void checkStartEnd(const double start, const double end)
{
    if (start > end)
    {
        printf("ошибка. конец должн быть больше начала");
        exit(1);
    }
}