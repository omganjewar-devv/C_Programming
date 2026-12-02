#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int Minimum(int Arr[] , int iLenght)
{
    int iCnt = 0 , iMax = 0;

    iMax = Arr[0];     // Industrial change
    
    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}
 
int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0 ;
    int iRet = 0;

    printf("Enter no. of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory.");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Minimum(ptr,iSize);

    printf("Maximum element is : %d\n",iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}
