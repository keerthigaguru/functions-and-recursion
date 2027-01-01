#include <stdio.h>

int x = 5;
int y = 7;

void exchange()
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}

int main()
{
    printf("Before swapping x=%d, y=%d\n", x, y);
    exchange();
    printf("After swapping x=%d, y=%d\n", x, y);
    return 0;
}
