#include <stdio.h>

int h(int n)
{
    if (n <= 1)
        return n;
    return h(n - 1) + h(n - 2);
}

int main()
{
    int n;
    printf("Enter the position (n) for the hemachandra number:");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Invalid input\n");
    }
    else
    {
        printf("%d\n", h(n));
    }
    return 0;
}
