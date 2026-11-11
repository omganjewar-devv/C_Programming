////////////////////////////////////////////////////////////
//
//  Function Name : CountRange
//  Description   : Accept a number and return the count of
//                  digits between 3 and 7.
//  Input         : Integer
//  Output        : Count of digits between 3 and 7
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int CountRange(int iNo)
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

        if (iDigit < 7 && iDigit > 3)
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

    iRet = CountRange(iValue);

    printf("%d", iRet);

    return 0;
}