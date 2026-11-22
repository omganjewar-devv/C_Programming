#include <stdio.h>
#include <stdlib.h>

void Display(int *ptr)
{
    printf("%d\n",ptr[0]);  
    printf("%d\n",ptr[1]);  
    printf("%d\n",ptr[2]);  
    printf("%d\n",ptr[3]); 
    printf("%d\n",ptr[4]);   
}


int main()
{
    int Arr[5] = {11,21,31,41,51};

    Display(Arr);   // Display(100) (base address)

    return EXIT_SUCCESS;
}

