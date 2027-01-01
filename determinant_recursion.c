#include <stdio.h>

void get_cofactor(int mat[10][10], int temp[10][10], int p, int q, int n)
{
    int i = 0, j = 0;
    int row, col;
    for (row = 0; row < n; row++)
    {
        for (col = 0; col < n; col++)
        {
            if (row != p && col != q)
            {
                temp[i][j++] = mat[row][col];
                if (j == n - 1)
                {
                    j = 0;
                    i++;
                }
            }
        }
    }
}

int det(int mat[10][10], int n)
{
    int D = 0;
    if (n == 1)
        return mat[0][0];
    int temp[10][10];
    int sign = 1;
    int f;
    for (f = 0; f < n; f++)
    {
        get_cofactor(mat, temp, 0, f, n);
        D += sign * mat[0][f] * det(temp, n - 1);
        sign = -sign;
    }
    return D;
}

int main()
{
    int n, i, j;
    int matrix[10][10];
    printf("What is the order of the matrix:");
    scanf("%d", &n);
    printf("What are the elements (row by row):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);
    printf("%d\n", det(matrix, n));
    return 0;
}
