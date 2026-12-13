#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает значение с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getValue();

/**
 * @brief Проверяет, что e - положительное
 * @param e - заданное число
 */
void checkInput(const double e);

/**
 * @brief Считает сумму всех членов последовательности, по модулю не меньших заданного числа e
 * @param e - заданное число
 * @return Рассчитанное значение
 */
double calcSum(const double e);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите e - заданное число:\n");
    double e = getValue();
    checkInput(e);
    double sum = calcSum(e);
    printf("Сумма = %.15f", sum);
    return 0;
}

double calcSum(const double e)
{
    double sum = 0.0;
    double current = -0.5;
    int k = 1;
    while (fabs(current) >= e)
    {
        sum += current;
        current = current * (-1.0) / ((k + 1.0) * (k + 2.0));
        k++;
    }
    return sum;
}

double getValue()
{
    double e = 0.0;
    if (scanf("%lf", &e) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return e;
}

void checkInput(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}
