#include <stdio.h>
#include "myarrfunc.h"

void sozdat(int massiv[], int razmer) // Создание массива
{
    if (razmer <= 0) 
    {
        printf("ошибка, введите значение больше 0\n");
        return;
    }
    for (int i = 0; i < razmer; i++) // Инициализация массива нулями
    {
        massiv[i] = 0;
    }
    printf("массив размером %d готов\n", razmer);
}

void zapolnit(int massiv[], int razmer) // Заполнение массива
{
    if (razmer <= 0) 
    {
        printf("ошибка, создайте массив\n");
        return;
    }   
    printf("заполните массив из %d элементов:\n", razmer);
    for (int i = 0; i < razmer; i++) 
    {
        printf("элемент [%d]: ", i);
        scanf("%d", &massiv[i]);
        int c; // очистка буфера
        while ((c = getchar()) != '\n' && c != EOF);
    }
    printf("массив заполнен\n");
}

void pokazat(int massiv[], int razmer) // Вывод массива (значения и адреса)
{
    if (razmer <= 0) 
    {
        printf("ошибка, создайте массив\n");
        return;
    }
    printf("индекс | значение | адрес\n");
    printf("-------------------------\n");
    for (int i = 0; i < razmer; i++) 
    {
        printf("%6d | %8d | %p\n", i, massiv[i], (void*)&massiv[i]);
    }
    printf("-------------------------\n");
}

int posledniy_otricatelniy(int massiv[], int razmer) // Функция 7: Поиск значения последнего отрицательного элемента массива
{
    if (razmer <= 0) 
    {
        printf("ошибка, создайте массив\n");
        return 0;
    }
    for (int i = razmer - 1; i >= 0; i--) 
    {
        if (massiv[i] < 0) 
        {
            printf("последний отрицательный элемент: massiv[%d] = %d\n", i, massiv[i]);
            return massiv[i];
        }
    }
    printf("отрицательных элементов не найдено\n");
    return 0;
}

int summa_v_diapazone(int massiv[], int razmer, int k, int m) // Функция 16: Определить сумму элементов массива, которые находятся в заданном диапазоне значений между k, m
{
    if (razmer <= 0) 
    {
        printf("ошибка, создайте массив\n");
        return 0;
    }
    if (k > m) 
    {
        int temp = k;
        k = m;
        m = temp;
        printf("диапазон скорректирован: [%d, %d]\n", k, m);
    }
    int summa = 0;
    int naideno = 0;
    for (int i = 0; i < razmer; i++) 
    {
        if (massiv[i] >= k && massiv[i] <= m) {
            summa += massiv[i];
            naideno++;
        }
    }
    if (naideno > 0) 
    {
        printf("сумма %d элементов в диапазоне [%d, %d] = %d\n", naideno, k, m, summa);
    } else 
    {
        printf("элементов в диапазоне [%d, %d] не найдено\n", k, m);
    } 
    return summa;
}

void indexy_vyshe_znacheniya(int massiv[], int razmer, int k) // Функция 24: Определить индексы элементов массива по значению выше введенного k
{
    if (razmer <= 0) 
    {
        printf("ошибка, создайте массив\n");
        return;
    }
    printf("индексы элементов выше %d: ", k);
    int naideno = 0;
    for (int i = 0; i < razmer; i++) 
    {
        if (massiv[i] > k) {
            printf("%d ", i);
            naideno = 1;
        }
    }
    if (!naideno) 
    {
        printf("не найдено");
    }
    printf("\n");
}
