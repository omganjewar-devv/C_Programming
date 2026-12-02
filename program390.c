#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void Update(int Arr[], int iLength)
{
    int iCnt = 0 , iValue = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
            Arr[iCnt] = 1;
        }
        else
        {
            Arr[iCnt] = 0;
        }
    }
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

    Update(ptr , iSize);

    printf("Array after updation (reverse) : \n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}
