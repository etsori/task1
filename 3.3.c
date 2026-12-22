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
 * @brief Рассчитывает значение функции Y(x) = ln(1 / (2 + 2x + x^2))
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Рассчитывает сумму функционального ряда с заданной точностью
 * @param x - значение переменной x
 * @param e - точность вычисления
 * @return Вычисленная сумма ряда
 */
double S(const double x, const double e);

/**
 * @brief Проверяет, что step - положительное число
 * @param step - шаг интервала
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что e - положительное число
 * @param e - точность вычисления
 */
void checkE(const double e);

/**
 * @brief Проверяет корректность интервала и его попадание в область сходимости [-2; 0]
 * @param begin - начало интервала
 * @param end - конец интервала
 */
void checkSegment(const double begin, const double end);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите начало интервала (не меньше -2):\n");
    const double begin = getDouble();
    printf("Введите конец интервала (не больше 0):\n");
    const double end = getDouble();
    printf("Введите шаг интервала:\n");
    const double step = getDouble();
    checkStep(step);
    checkSegment(begin, end);

    printf("Введите точность e:\n");
    const double e = getDouble();
    checkE(e);

    printf("x\t\t\tY\t\t\ts\n");
    for (double x = begin; x <= end + FLT_EPSILON; x += step)
    {
        printf("%lf\t\t%lf\t\t%lf\n", x, Y(x), S(x, e));
    }

    return 0;
}

double getDouble()
{
    double val = 0.0;
    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка!!!\n");
        exit(1);
    }
    return val;
}

double Y(const double x)
{
    return log(1.0 / (2.0 + 2.0 * x + x * x));
}

double S(const double x, const double e) {
    const double t = (1.0 + x) * (1.0 + x);
    double a = -t;
    double s = 0.0;
    int n = 1;
    while (fabs(Y(x)) - s >= e) {
        s += a;
        n++;
        a = -a * t * (n - 1) / n;
    }
    return s;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Ошибка!!!\n");
        exit(1);
    }
}

void checkSegment(const double begin, const double end)
{
    if (begin > end || begin < -2.0 || end > 0.0)
    {
        printf("Ошибка!!!\n");
        exit(1);
    }
}

void checkE(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка!!!\n");
        exit(1);
    }
}
