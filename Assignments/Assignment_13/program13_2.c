////////////////////////////////////////////////////////////
//
//  Function Name : CountOdd
//  Description   : Accept a number and return the count
//                  of odd digits.
//  Input         : Integer
//  Output        : Count of odd digits
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>


int CountOdd(int iNo)
{
    int iCount = 0 , iDigit = 0;

    if( iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10 ;

        if (iDigit % 2 != 0)
        {
            iCount++;
        }

    }
    return iCount;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = CountOdd(iValue);

    printf("%d", iRet);

    return 0;
}