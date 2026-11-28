#include <stdio.h>
#include <stdlib.h>

int CountFrequency(int Arr[] , int iLenght)
{
    int iCnt = 0 , iCount= 0;
    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }   
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0 , iRet = 0;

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

    iRet = CountFrequency(ptr,iSize);

    printf("the number 11 has occuered %d times \n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
