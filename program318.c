#include <stdio.h>
#include <stdlib.h>

void Display(int ptr[])
{
    int iCnt = 0 ;

    for(iCnt = 0 ; iCnt < 7 ; iCnt++)
    {
        printf("%d\n",*(ptr + iCnt));
        
    }
}

int main()
{
    int Arr[7] = {11,21,31,41,51,61,71};

    Display(Arr);   // Display(100) (base address)

    return EXIT_SUCCESS;
}
