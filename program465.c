#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;        

    if(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter no. of times you want to print * : \n");
    scanf("%d",&iValue);

    Display(iValue);

    printf("End of main.");

    return EXIT_SUCCESS;
}
