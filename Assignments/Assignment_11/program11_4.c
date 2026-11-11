////////////////////////////////////////////////////////////
//
//  Function Name : RangeSumEven
//  Description   : Accept a range and return the addition
//                  of all even numbers in that range.
//  Input         : Two integers (positive numbers only)
//  Output        : Sum of all even numbers in the range
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

int RangeSumEven(int iStart, int iEnd)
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
                if ( i % 2 == 0)
                {
                    iSum = i + iSum;
                }
            }
    }
    printf("\n");

    return iSum;
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter starting point");
    scanf("%d", &iValue1);

    printf("Enter ending point");
    scanf("%d", &iValue2);

    iRet = RangeSumEven(iValue1, iValue2);

    printf("Addition is %d", iRet);

    return 0;
}