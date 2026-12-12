#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;               // 4 byte
    struct node *next;      // 12 byte
};                          // 16 byte (total)

int main()
{
    struct node obj;

    printf("%d\n",sizeof(obj));

    return EXIT_SUCCESS;
}