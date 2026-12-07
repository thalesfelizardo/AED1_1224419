#include <stdio.h>
#include <stdlib.h>

int main(){

    int *x;

    x = (int*)malloc(10 * sizeof(int));

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &x[i]);

    }

    for (int i = 0; i < 10; i++)
    {
        if (x[i] <= 0)
        {
            x[i] = 1;
        }
        
    }

    for (int i = 0; i < 10; i++)
    {
        printf("X[%d] = %d\n",i, x[i]);
    }

    
    
    return 0;
}
