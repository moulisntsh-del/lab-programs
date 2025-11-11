#include <stdio.h>
int main () {
    int a[100] [100], n, i, j; 
    printf("enter array size\n");
    scanf("%d",&n);
    for (i=0; i< n; i++)
    {
        for (j=0; j< n; j++)
        {
            printf("enter element a[%d][%d]:", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    
}