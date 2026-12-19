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

#pragma pack(1)         // we are writing this here also for , bcoz this is cpp and the class get converted to struct , so there will be padding issue , that why we wrote #pragma pack(1).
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
    SinglyLL obj;


    return EXIT_SUCCESS;
}