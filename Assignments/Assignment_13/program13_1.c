////////////////////////////////////////////////////////////
//
//  Function Name : CountEven
//  Description   : Accept a number and return the count
//                  of even digits.
//  Input         : Integer
//  Output        : Count of even digits
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int CountEven(int iNo)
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

        if (iDigit % 2 == 0)
        {
            iCount++;
        }

    }
    return iCount;
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountEven(iValue);

    printf("%d",iRet);

    return 0;
}
