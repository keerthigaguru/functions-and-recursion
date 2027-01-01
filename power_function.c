#include <stdio.h>

int power(int a, int b)
{
    int result = 1, i;
    for (i = 1; i <= b; i++)
    {
        result = result * a;
    }
    return result;
}

int main()
{
    int x, y, value;
    printf("Enter the numbers:");
    scanf("%d %d", &x, &y);
    value = power(x, y);
    printf("%d\n", value);
    return 0;
}
