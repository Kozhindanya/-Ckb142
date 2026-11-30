#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает значение с плавающей точкой с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Рассчитывает значение функции по формуле 
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Рассчитывает сумму функционального ряда с заданной точностью
 * @param x - значение переменной x
 * @param exactY - точное значение функции в точке x
 * @param e - требуемая точность (разница между точным и приближенным значением)
 * @return Сумма ряда
 */
double getSum(const double x, const double exactY, const double e);

/**
 * @brief Проверяет, что step - положительное число
 * @param step - шаг интервала
 */
void checkStep(const double step);

/**
 * @brief Проверяет, что e - положительное число
 * @param e - точность вычислений
 */
void checkE(const double e);

/**
 * @brief Проверяет, что begin <= end
 * @param begin - начало интервала
 * @param end - конец интервала
 */
void checkBE(const double begin, const double end);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите начало интервала:\n");
    double begin = getDouble();
    printf("Введите конец интервала:\n");
    double end = getDouble();
    checkBE(begin, end);

    printf("Введите шаг интервала:\n");
    double step = getDouble();
    checkStep(step);

    printf("Введите точность e:\n");
    double e = getDouble();
    checkE(e);

    printf("x\t\tY(x)\t\tS(x)\n");
    for (double x = begin; x <= end + DBL_EPSILON; x += step)
    {
        double exactY = Y(x);
        double sum = getSum(x, exactY, e);
        printf("%lf\t%lf\t%lf\n", x, exactY, sum);
    }

    return 0;
}

double getDouble()
{
    double val = 0.0;
    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка\n");
        exit(1);
    }
    return val;
}

double Y(const double x)
{
    return (exp(x) - exp(-x)) / 2.0;
}

double getSum(const double x, const double exactY, const double e)
{
    double s = x;
    double a = x;
    int n = 1;

    while (fabs(exactY - s) > e)
    {
        a = a * (x * x) / (2.0 * n * (2.0 * n + 1.0));
        s += a;
        n++;
    }

    return s;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Ошибка\n");
        exit(1);
    }
}

void checkE(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка\n");
        exit(1);
    }
}

void checkBE(const double begin, const double end)
{
    if (begin > end)
    {
        printf("Ошибка\n");
        exit(1);
    }
}
