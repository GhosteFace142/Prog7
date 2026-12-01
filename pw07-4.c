//Вариант №24
#include <stdio.h>
#include <math.h>

void arab(int *a, int *b, int *c)
{
    int max = *a;
    if(*b > max)
    {
        max = *b;
    }
    int min = *a;
    if(*b < min)
    {
        min = *b;
    }
    if(*c < min)
    {
        min = *c;
    }
    int avg;
    avg = (*a + *b)/2;
    *a = max;
    *b = min;
    *c = avg;
}

int main()
{
    int a, b, c;
    while(scanf("%d %d", &a, &b) == 2)
    {
        printf("%d %d\n", a, b);
        arab(&a, &b, &c);
        printf("max: %d\nmin: %d\navg: %d\n", a, b, c);
    }
    return 0;
}
