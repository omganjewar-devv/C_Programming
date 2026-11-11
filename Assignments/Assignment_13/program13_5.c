////////////////////////////////////////////////////////////
//
//  Function Name : CountDiff
//  Description   : Accept a number and return the difference
//                  between the sum of even digits and
//                  the sum of odd digits.
//  Input         : Integer
//  Output        : Difference between even and odd digit sums
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int CountDiff(int iNo)
{
    int iDigit = 0;
    int SumEven = 0 , SumOdd = 0 , iDiff = 0;

    if( iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10 ;

        if(iDigit % 2 == 0)
        {
            SumEven = SumEven + iDigit;
        }
        else
        {
            SumOdd = SumOdd + iDigit;
        }
    }
    if (SumEven > SumOdd)
    {
        iDiff = SumEven - SumOdd;
    }
    else
    {
        iDiff = SumOdd - SumEven;
    }
    return iDiff;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = CountDiff(iValue);

    printf("%d", iRet);

    return 0;
}
