////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Accept a number and count the frequency
//                  of digits which are less than 6.
//  Input         : Integer
//  Output        : Frequency of digits less than 6
//  Author        : Om Girish Ganjewar
//  Date          : 11 / 11 / 2026
//
////////////////////////////////////////////////////////////

#include<stdio.h>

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

        if (iDigit < 6)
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