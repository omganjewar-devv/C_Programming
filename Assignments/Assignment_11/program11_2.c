////////////////////////////////////////////////////////////
//
//  Function Name : RangeDisplayEven
//  Description   : Accept a range and display all even
//                  numbers between the starting and ending points.
//  Input         : Two integers
//  Output        : Even numbers in the given range
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

void RangeDisplayEven(int iStart, int iEnd)
{
    int i = 0;
    if(iStart > iEnd)
    {
        printf("Invalid Rnage.");
    }
    else
    {
        if(iStart % 2 == 0)
        {
            for( i = iStart ;  i <= iEnd ; i = i+2)
            {
                printf("%d\t",i);
            }
        }
        else
        {
            for( i = iStart + 1 ;  i <= iEnd ; i = i+2)
            {
                printf("%d\t",i);
            }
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

    RangeDisplayEven(iValue1, iValue2);

    return 0;
}