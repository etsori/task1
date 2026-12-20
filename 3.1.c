
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>

/**
 * @brief Запрашивает у пользователя вещественное число и проверяет корректность ввода.
 * @param message
 * @return Введённое пользователем число типа double.
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что шаг табуляции положительный. Завершает программу при ошибке.
 * @param step Шаг изменения аргумента.
 */
void checkStep(const double step);

/**
 * @brief Проверяет корректность границ отрезка (начало не больше конца).
 * @param xbegin Начало отрезка.
 * @param xend Конец отрезка.
 */
void checkSegment(const double xbegin,const double xend);

/**
 * @brief Проверяет, входит ли точка x в область определения функции (x != 1.2).
 * @param x Значение аргумента.
 * @return true, если функция определена в точке x, иначе false.
 */
bool isOOF(const double x);

/**
 * @brief Вычисляет значение функции y(x) = 3x - 14 + e^x - e^(-x).
 * @param x Значение аргумента.
 * @return Вычисленное значение функции.
 */
double getY(const double x);


/**
 * @brief Точка входа в программу
 * @return 0 при успешном завершении, иначе 1
 */
int main()
{
    double xbegin = getValue("Enter segment start: ");
    double xend = getValue("Enter segment end: ");
    double step = getValue("Enter step: ");
    checkStep(step);
    checkSegment(xbegin,xend);
     for (double x = xbegin; x <= xend + DBL_EPSILON; x += step)
    {
        if (isOOF(x))
        {
            printf("x = %lf, y = %lf\n", x, getY(x));
        }
        else
        {
            printf("y is not define\n");
        }
    }
    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void checkStep(const double step)
{
    if (step<=0)
    {
        printf("Error, step have to be positive");
        exit(1);
    }
}

void checkSegment(const double xbegin,const double xend)
{
    if (xbegin > xend)
    {
        printf("Error, segment begin have to be "
        "less or equal segment end");
        exit(1);
    }
}

bool isOOF(const double x)
{
    return (fabs(x - 1.2)>=FLT_EPSILON);
}

double getY(const double x)
{
    return 3 * x - 14 + exp(x) - exp(-x);
}
