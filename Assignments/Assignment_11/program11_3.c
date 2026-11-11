////////////////////////////////////////////////////////////
//
//  Function Name : RangeSum
//  Description   : Accept range and return addition of all
//                  numbers between that range.
//  Input         : Two integers
//  Output        : Addition of all numbers in the range
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int RangeSum(int iStart, int iEnd)
{
    int i = 0, iSum = 0;
    if(iStart > iEnd || iStart < 0 || iEnd < 0)
    {
        printf("Invalid Rnage.");
    }
    else
    {
        for( i = iStart ;  i <= iEnd ; i++)
        {
            iSum = i + iSum;
        }
        
    }
    printf("\n");

    return iSum;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter starting point :");
    scanf("%d", &iValue1);

    printf("Enter ending point :");
    scanf("%d", &iValue2);

    iRet = RangeSum(iValue1, iValue2);

    printf("Addition is %d", iRet);

    return 0;
}