#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt = 0;          // it is always auto by default , even if we dont write it is there 
                                // memory for this local variable iCnt is alloted on function's Stack frame

    printf("Ganpati Bappa Morya..%d\n",iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}