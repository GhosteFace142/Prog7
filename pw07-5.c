//Вариант №28    ПРОВЕРКА НА СОВЕРШЕННОЕ ЧИСЛО
#include <stdio.h>

int jora(int n, int i)
{
    if(i == 0) return 0;
    return (n % i == 0 ? i : 0) + jora(n, i-1);
}

int main()
{
    int a, k;
    printf("Итеративный способ\n");
    while(scanf("%d", &a) == 1)
    {
        k = 0;
        for(int i = 1; i < a; i++)
        {
            if(a % i == 0)
            {
                k += i;
            }
        }
        if(k == a)
        {
            printf("Число %d совершенное\n", a);
        }
        else
        {
            printf("Число %d несовершенное\n", a);
        }
        break;
    }
    printf("\nРекурсивный способ\n");
    while(scanf("%d", &a) == 1)
    {
        if(jora(a, a/2) == a)
        {
            printf("Число %d совершенное\n", a);
        }
        else
        {
            printf("Число %d несовершенное\n", a);
        }
        return 0;
    }
    return 0;
}
