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

class SinglyLL
{
    public :
        PNODE first;
        int iCount;

        SinglyLL()
        {}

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
    

    return EXIT_SUCCESS;
}