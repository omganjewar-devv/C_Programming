////////////////////////////////////////////////////////////
//
//  Function Name : CountFour
//  Description   : Accept a number and count the frequency
//                  of digit 4 in it.
//  Input         : Integer
//  Output        : Frequency of digit 4
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include <stdio.h>


int Count(int iNo)
{
    int iDigit = 0 , iCount = 0;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo > 0)
    {
        iDigit = iNo % 10 ;
        iNo = iNo / 10 ;

        if (iDigit == 3)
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

    iRet = Count(iValue);
    printf("%d",iRet);

    return 0;
}