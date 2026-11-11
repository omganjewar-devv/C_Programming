////////////////////////////////////////////////////////////
//
//  Function Name : RangeDisplayRev
//  Description   : Accept a range and display all numbers
//                  in reverse order.
//  Input         : Two integers
//  Output        : Numbers in reverse order
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

void RangeDisplayRev(int iStart, int iEnd)
{
    int i = 0;
    if (iStart > iEnd)
    {
        printf("Invalid range");
    }
    else
    {
        for(i = iEnd ; i >= iStart ; i--)
        {
            printf("%d\t",i);
        }
    }
    printf("\n");
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point : ");
    scanf("%d", &iValue1);

    printf("Enter ending point : ");
    scanf("%d", &iValue2);

    RangeDisplayRev(iValue1, iValue2);

    return 0;
}