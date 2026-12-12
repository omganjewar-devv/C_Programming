#include<stdio.h>
#include<stdlib.h>

void Display()
{
    printf("Ganpati Bappa Morya..\n");
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
