#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;               
    struct node *next;      
}NODE , *PNODE , **PPNODE;   

void InsertFirst(PPNODE first,int iNO)
{
    // logic
}

void InsertLast(PPNODE first,int iNO)
{
    // logic
}


void Display(PNODE first)
{
    // logic 
}

int Count(PNODE first )
{
    // logic
    return 0;
}

int main()
{
    int iRet = 0;
    PNODE head = NULL;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    Display(head);      
    
    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);

    Display(head);     

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
    
    return EXIT_SUCCESS;
}
