#include <stdio.h>

int main(void)
{
    int mat[3][3];
    int *ptr = &mat[0][0];
    int idx, row, col;
    
    for (idx = 0; idx < 9; idx++)
    {
        scanf("%d", ptr + idx);
    }
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d", mat[col][row]);
            if (col < 2) 
            {
            printf(" ");
        }
      }
        printf("\n");
    }
    
    return 0;
}
