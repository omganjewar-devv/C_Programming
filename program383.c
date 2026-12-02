#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int Maximum(int Arr[] , int iLenght)
{
    int iCnt = 0 , iMax = 0;

    for(iCnt = 0 , iMax = Arr[0]; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

int Minimum(int Arr[] , int iLenght)
{
    int iCnt = 0 , iMin = 0;

    for(iCnt = 0 , iMin = Arr[0]; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
}

void MaxMinDiffrence(int Arr[], int iLength)
{
    int iMin = 0 , iMax = 0;

    iMin = Minimum(Arr,iLength);
    printf("Minimum value is : %d\n",iMin);

    iMax = Maximum(Arr,iLength);
    printf("Maximum value is : %d\n",iMax);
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

    MaxMinDiffrence(ptr , iSize);
    
    free(ptr);

    return EXIT_SUCCESS;
}
