////////////////////////////////////////////////////////////
//
//  Function Name : CountTwo
//  Description   : Accept a number and count the frequency
//                  of digit 2 in it.
//  Input         : Integer
//  Output        : Frequency of digit 2
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include <stdio.h>

int CountTwo(int iNo)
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

        if (iDigit == 2)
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

    iRet = CountTwo(iValue);
    printf("%d",iRet);

    return 0;
}