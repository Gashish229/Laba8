#include <stdio.h>
#include "myarrfunc.h"
#define MAX_RAZMER 777

int main() 
{
    int massiv[MAX_RAZMER];
    int razmer = 0;
    char vibor;
    int massiv_sozdan = 0; // флаг, создан ли массив
    
    while (1) 
    {
        printf("меню:\n");
        printf("a) задать размер массива\n");
        printf("b) заполнить массив\n");
        printf("c) представление массива (значение, адреса)\n");
        printf("d) поиск последнего отрицательного элемента\n");
        printf("e) сумма элементов в диапазоне k,m\n");
        printf("f) индексы элементов выше значения k\n");
        printf("g) выход\n");
        printf("ваш выбор: ");
        
        vibor = getchar();
        if (vibor == EOF) 
        {
            printf("ошибка");
            break;
        }
        int c; // очистка буфера 
        while ((c = getchar()) != '\n' && c != EOF);

        switch (vibor) 
        {
            case 'a':
            case 'A':
                printf("введите размер массива (максимальный размер %d): ", MAX_RAZMER);
                scanf("%d", &razmer);
                c = getchar(); // очистка буфера
                while ((c = getchar()) != '\n' && c != EOF);
                if (razmer > 0 && razmer <= MAX_RAZMER) 
                {
                    sozdat(massiv, razmer);
                    massiv_sozdan = 1;
                } else 
                {
                    printf("неверный размер! должен быть от 1 до %d\n", MAX_RAZMER);
                }
                break;
                
            case 'b':
            case 'B':
                if (massiv_sozdan) 
                {
                    zapolnit(massiv, razmer);
                } else 
                {
                    printf("создайте массив\n");
                }
                break;
                
            case 'c':
            case 'C':
                if (massiv_sozdan) 
                {
                    pokazat(massiv, razmer);
                } else 
                {
                    printf("создайте массив\n");
                }
                break;
                
            case 'd':
            case 'D':
                if (!massiv_sozdan) 
                {
                    printf("создайте массив\n");
                    break;
                }
                posledniy_otricatelniy(massiv, razmer);
                break;
                
            case 'e':
            case 'E': 
            {
                if (!massiv_sozdan) 
                {
                    printf("создайте массив\n");
                    break;
                }
                int k, m;
                printf("введите начало диапазона k: ");
                scanf("%d", &k);
                c = getchar(); // очистка буфера
                while ((c = getchar()) != '\n' && c != EOF);
                printf("введите конец диапазона m: ");
                scanf("%d", &m);
                c = getchar(); // очистка буфера
                while ((c = getchar()) != '\n' && c != EOF);
                summa_v_diapazone(massiv, razmer, k, m);
                break;
            }
                
            case 'f':
            case 'F': 
            {
                if (!massiv_sozdan) 
                {
                    printf("создайте массив\n");
                    break;
                }
                int granica;
                printf("введите значение k: ");
                scanf("%d", &granica);
                c = getchar(); // очистка буфера
                while ((c = getchar()) != '\n' && c != EOF);
                indexy_vyshe_znacheniya(massiv, razmer, granica);
                break;
            }
                
            case 'g':
            case 'G':
                printf("выход из программы, желаю хорошего дня!\n");
                return 0;
                
            default:
                printf("неверный выбор, попробуйте снова\n");
        }
    }
    return 0;
}
