#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void Reverse(int Arr[], int iLength)
{
    int iStart = 0 , iEnd = 0 , iTemp = 0 ;

    iEnd = (iLength-1);
    iStart = 0;
    while(iStart < iEnd)
    {
        iTemp = Arr[iStart];
        Arr[iStart] = Arr[iEnd];
        Arr[iEnd] = iTemp;

        iStart++;
        iEnd--;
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

    Reverse(ptr , iSize);

    printf("Array after updation (reverse) : \n");
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}
