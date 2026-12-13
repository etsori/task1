#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает значение с клавиатуры
 * @return Считанное значение
 */
int getValue();

/**
 * @brief Проверяет, что n - положительное
 * @param n - количество членов ряда
 */
void checkInput(const int n);

/**
 * @brief Считает сумму первых n членов последовательности
 * @param n - количество членов ряда
 * @return Рассчитанное значение
 */
double calcSum(const int n);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите n - количество членов ряда:\n");
    int n = getValue();
    checkInput(n);
    double sum = calcSum(n);
    printf("Сумма = %.15f", sum);
    return 0;
}

double calcSum(const int n)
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

int getValue()
{
    int n = 0;
    if (scanf("%d", &n) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return n;
}

void checkInput(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}
