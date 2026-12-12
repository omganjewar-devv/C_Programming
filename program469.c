#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    static int iCnt = 1;        
    static int iFact = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt ;
        iCnt++;
        Factorial(iNo);
    }
    
    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter no. : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
}
