#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool SearchElement(int Arr[] , int iLenght , int iNo)
{
    int iCnt = 0 , iCount= 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
            break;  // ya break mule early exit honar , element bhetla ki lagech code thamabnar.
        }
    }   
    
    if(iCount == 0)
    {
        return false;
    }
    else
    {
        return true;
    }
}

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
