#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 10
#define M 100

double func(double x);

int main(void)
{
    setlocale(LC_ALL, ".UTF-8");

    float A[N];
    float A_old[N];
    float temp, sum1 = 0;
    int i;

    printf("--- задание 1 ---\n");
    for (i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
        A_old[i] = temp;
    }

    for (i = 0; i < N; i++)
    {
        if ((int)A[i] % 2 == 0)
        {
            A[i] = 1;
        }
        sum1 += A[i];
    }

    printf("\n| индекс | исходное значение | новое значение |\n");
    for (i = 0; i < N; i++)
    {
        printf("| %6d | %17.2f | %14.2f |\n", i, A_old[i], A[i]);
    }
    printf("среднее арифметическое элементов массива: %.2f\n", sum1 / N);

    printf("\n=== ЗАДАНИЕ 2 ===\n");
    double B[M];
    double x0 = -5.0, xk = 5.0;
    double step = (xk - x0) / (M - 1);
    double sum_pos = 0, sum_neg = 0;
    int count_pos = 0, count_neg = 0;

    for (i = 0; i < M; i++)
    {
        double x = x0 + i * step;
        B[i] = func(x);

        if (B[i] > 0)
        {
            sum_pos += B[i];
            count_pos++;
        }
        else if (B[i] < 0)
        {
            sum_neg += B[i];
            count_neg++;
        }
    }

    double avg_pos = 0;
    if (count_pos > 0)
    {
        avg_pos = sum_pos / count_pos;
    }

    printf("массив: B | Сумма (+): %.2lf | Сумма (-): %.2lf | количество (+): %d | количество (-): %d | среднее (+): %.2lf\n",
        sum_pos, sum_neg, count_pos, count_neg, avg_pos);

    printf("\n=== ЗАДАНИЕ 3 ===\n");
    int C[100];
    int n, count_nonzero = 0;
    double sum3 = 0;

    printf("Введите количество элементов массива n (от 1 до 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Ошибка: некорректный размер массива!\n");
    }
    else
    {
        for (i = 0; i < n; i++)
        {
            printf("C[%d] = ", i);
            scanf("%d", &C[i]);
            if (C[i] != 0)
            {
                sum3 += C[i];
                count_nonzero++;
            }
        }

        if (count_nonzero > 0)
        {
            printf("Среднее арифметическое ненулевых элементов: %.2lf\n", sum3 / count_nonzero);
        }
        else
        {
            printf("Ненулевых элементов в массиве нет.\n");
        }
    }

    return 0;
}

double func(double x)
{
    return x * x - 4.0;
}
