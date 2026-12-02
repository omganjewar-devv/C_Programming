#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void MaxMinDiffrence(int Arr[], int iLength)
{
    int iMin = 0 , iMax = 0 , iCnt = 0;

    for(iCnt = 0 , iMax = Arr[0]; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

    for(iCnt = 0 , iMin = Arr[0]; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    
    printf("Minimum value is : %d\n",iMin);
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
