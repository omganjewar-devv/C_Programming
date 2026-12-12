#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;

    iCnt = 1;

    if(iCnt <= 3)
    {
        printf("Ganpagi Bappa Morya...!\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
