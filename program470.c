#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo)
{
    static int iCnt = 1;        
    static long int iFact = 1;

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
    long int lRet = 0;

    printf("Enter no. : \n");
    scanf("%d",&iValue);

    lRet = Factorial(iValue);

    printf("Factorial is : %ld",lRet);

    return EXIT_SUCCESS;
}