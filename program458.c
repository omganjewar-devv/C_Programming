#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;           // static :- memory is not alloted on stack
                                   // static preserves value , even when we go out of the function.

    printf("Ganpati Bappa Morya..%d\n",iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}

