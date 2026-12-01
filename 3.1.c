#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <float.h>

/**
 * @brief Вычисляет значение функции y = sqrt(1 - x) - tan(x)
 * @param x Значение аргумента
 * @return Значение функции в точке x
 */
double Y(const double x);

/**
 * @brief Считывает вещественное число с клавиатуры
 * @return Введённое число
 */
double getDouble();

/**
 * @brief Проверяет корректность границ интервала и шага
 * @param beginning Начало интервала
 * @param end Конец интервала
 * @param step Шаг интервала
 * @return 1, если параметры корректны, иначе 0
 */
int isValidRange(const double beginning, const double end, const double step);

/**
 * @brief Точка входа в программу
 * @return 0 при успешном выполнении, иначе 1
 */
int main()
{
    printf("Введите начало интервала (0):\n");
    double beginning = getDouble();

    printf("Введите конец интервала (1):\n");
    double end = getDouble();

    printf("Введите шаг интервала (0.1):\n");
    double step = getDouble();

    if (!isValidRange(beginning, end, step))
    {
        printf("Ошибка\n");
        return 1;
    }

    printf("x\t\tY\n");
    for (double x = beginning; x <= end + DBL_EPSILON; x += step)
    {
        if (x > 1.0 || fabs(cos(x)) <= DBL_EPSILON)
        {
            printf("%.2f\t\tОтсутствует решение\n", x);
        }
        else
        {
            printf("%.2f\t\t%.6f\n", x, Y(x));
        }
    }

    return 0;
}

double Y(const double x)
{
    return sqrt(1.0 - x) - tan(x);
}

int isValidRange(const double beginning, const double end, const double step)
{
    if (step <= 0.0 || beginning > end)
    {
        return 0;
    }
    return 1;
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

