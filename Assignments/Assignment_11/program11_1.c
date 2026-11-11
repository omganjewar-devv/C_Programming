////////////////////////////////////////////////////////////
//
//  Function Name : RangeDisplay
//  Description   : Accept a range and display all numbers
//                  between the starting and ending points.
//  Input         : Two integers
//  Output        : Numbers in the given range
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

void RangeDisplay(int iStart, int iEnd)
{
    if (iStart > iEnd)
    {
        printf("Invalid range");
    }
    else
    {
        for(iStart = iStart ; iStart <= iEnd ; iStart++)
        {
            printf("%d\t",iStart);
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

    RangeDisplay(iValue1, iValue2);

    return 0;
}