#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[],int iLength)
{
    int iCnt = 0 ,iSum = 0;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[] , int iLength)
{
    int iCnt = 0 , iSum = 0 ;

    for(iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum/(float)iLength);
}

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0 , iRet = 0;
    float fRet = 0 ;

    printf("ENter number of elements you want : \n");
    scanf("%d",&iSize);

    //step 1 = allocate the memory
    ptr = (int *)malloc(sizeof(int) * 5);

    //step 2 = use the memory
    printf("Enter the elements  : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&(ptr[iCnt]));
    }

    iRet = Summation(ptr,iSize);
    printf("Addition of all elements is : %d\n",iRet);

    fRet = Average(ptr , iSize);
    printf("Average is : %f\n",fRet);
    
    //step 3 = free the memory 
    free(ptr);
     
    return EXIT_SUCCESS;
}
