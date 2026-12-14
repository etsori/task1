#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает целое значение с клавиатуры
 * @return Считанное значение
 */
int getIntValue();

/**
 * @brief Считывает значение с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getDoubleValue();

/**
 * @brief Проверяет, что n - положительное
 * @param n - количество членов ряда
 */
void checkIntInput(const int n);

/**
 * @brief Проверяет, что e - положительное
 * @param e - заданное число
 */
void checkDoubleInput(const double e);

/**
 * @brief Считает сумму первых n членов последовательности
 * @param n - количество членов ряда
 * @return Рассчитанное значение
 */
double calcSumN(const int n);

/**
 * @brief Считает сумму всех членов последовательности, по модулю не меньших заданного числа e
 * @param e - заданное число
 * @return Рассчитанное значение
 */
double calcSumE(const double e);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите n - количество членов ряда:\n");
    int n = getIntValue();
    checkIntInput(n);
    double sumN = calcSumN(n);
    printf("Сумма первых n членов = %.15f\n\n", sumN);

    printf("Введите e - заданное число:\n");
    double e = getDoubleValue();
    checkDoubleInput(e);
    double sumE = calcSumE(e);
    printf("Сумма членов >= e = %.15f\n", sumE);

    return 0;
}

double calcSumN(const int n)
{
    double sum = 0.0;
    double current = -0.5;
    for (int k = 1; k <= n; k++)
    {
        sum += current;
        current = current * (-1.0) / ((k + 1.0) * (k + 2.0));
    }
    return sum;
}

double calcSumE(const double e)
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

int getIntValue()
{
    int n = 0;
    if (scanf("%d", &n) != 1)
    {
        printf("Ошибка!!!");
        exit(1);
    }
    return n;
}

double getDoubleValue()
{
    double e = 0.0;
    if (scanf("%lf", &e) != 1)
    {
        printf("Ошибка!!!");
        exit(1);
    }
    return e;
}

void checkIntInput(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка!!!");
        exit(1);
    }
}

void checkDoubleInput(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка!!!");
        exit(1);
    }
}
