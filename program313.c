#include <stdio.h>
#include <stdlib.h>

void Display(int ptr[])
{
    printf("%d\n",*ptr);  // 11

    ptr++;
    printf("%d\n",*ptr);  // 21

    ptr++;
    printf("%d\n",*ptr);  // 31

    ptr++;
    printf("%d\n",*ptr);  // 41
}


int main()
{
    int Arr[5] = {11,21,31,41,51};

    Display(Arr);   // Display(100) (base address)

    return EXIT_SUCCESS;
}

