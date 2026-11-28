#include <stdio.h>
#include <stdlib.h>

int CountFrequency(int Arr[] , int iLenght , int iNo)
{
    int iCnt = 0 , iCount= 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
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
    int iValue = 0 ;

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

    printf("Enter the element to count frequescy of it : \n");
    scanf("%d",&iValue);

    iRet = CountFrequency(ptr,iSize,iValue);

    printf("Frequency is %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
