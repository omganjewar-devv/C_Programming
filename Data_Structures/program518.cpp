#include <iostream>
using namespace std;

#pragma pack(1)
struct node 
{
    int data;
    struct node *next;
    
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)  
class SinglyLL
{
    public :
        PNODE first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of SinglyLL get created successfully.\n";
            first = NULL;
            iCount = 0;          // here we initialized the charactericties.
        }

        void InsertFirst(int iNo)
        {}   

        void InsertLast(int iNO)
        {}

        void InsertAtPosition(int iNo , int iPos)
        {}

        void DeleteFirst()
        {}

        void DeleteLast()
        {}

        void DeleteAtPos(int iPos)
        {}

        int Count()
        {
            return iCount;
        }

        void Display()
        {}
};

int main()
{
    SinglyLL obj;


    return EXIT_SUCCESS;
}