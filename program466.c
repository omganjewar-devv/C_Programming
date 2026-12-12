#include<stdio.h>
#include<stdlib.h>

// Input : 4
// output : 10 (1+2+3+4)

int Addition(int iNo)
{
    int iCnt = 0;        
    int iSum = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        iSum = iSum + iCnt ;
        iCnt++;
    }
    
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter no. : \n");
    scanf("%d",&iValue);

    iRet = Addition(iValue);

    printf("Addition is : %d",iRet);

    return EXIT_SUCCESS;
}
