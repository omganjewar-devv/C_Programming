////////////////////////////////////////////////////////////
//
//  Function Name : MultDigits
//  Description   : Accept a number and return the
//                  multiplication of all its digits.
//  Input         : Integer
//  Output        : Multiplication of all digits
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int MultDigits(int iNo)
{
    int iDigit = 0;
    int iAns = 1;

    if( iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10 ;

        iAns = iAns * iDigit;

    }
    return iAns;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = MultDigits(iValue);

    printf("%d", iRet);

    return 0;
}