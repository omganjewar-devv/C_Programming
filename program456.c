#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;           // function punha call hotoy , but iCnt function cha baher gela ki punha 0 hoto.
    printf("Ganpati Bappa Morya..%d\n",iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
