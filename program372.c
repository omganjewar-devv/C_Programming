#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Linear Search
bool SearchElement(int Arr[] , int iLenght , int iNo)
{
    int iCnt = 0 ;
    bool bFlag = false;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;  
            break;      // for early exit.  
        }
    }  
    
    return bFlag;
}

// Time complexitiy (best case): O(X) ,, where X is the index at which element is found.

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0 ;
    int iValue = 0 ;
    bool bRet = false ;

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

    printf("Enter the element to search it in array  : \n");
    scanf("%d",&iValue);

    bRet = SearchElement(ptr,iSize,iValue);

    if(bRet == true)
    {
        printf("Elements is present.\n");
    }
    else
    {
        printf("there is no such element.");
    } 

    free(ptr);

    return EXIT_SUCCESS;
}
