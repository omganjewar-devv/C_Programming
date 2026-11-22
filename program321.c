#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }
}

int main()
{
    int *ptr = NULL ;

    ptr = (int *)malloc(sizeof(int) * 5);
     
    return EXIT_SUCCESS;
}
