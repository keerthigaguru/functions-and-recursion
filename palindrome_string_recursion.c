#include <stdio.h>
#include <string.h>

int p(char str[], int start, int end)
{
    if (start >= end)
        return 1;
    if (str[start] != str[end])
        return 0;
    return p(str, start + 1, end - 1);
}

int main()
{
    char str[100];
    printf("Enter a string:");
    scanf("%99s", str);
    int len = strlen(str);
    if (p(str, 0, len - 1))
        printf("%s is a palindrome\n", str);
    else
        printf("%s is not a palindrome\n", str);
    return 0;
}
