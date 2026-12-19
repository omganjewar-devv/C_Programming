#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node* next;
};
 
typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

            SinglyCL()
            {
                cout<<"SinglyCL object created successfully\n";

                first = NULL;
                last = NULL;
                iCount = 0;
            }
        
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if((first == NULL) && (last == NULL))       // LL is empty 
            {
                first = newn;
                last = newn;
            }

            else
            {
                newn -> next = first;
                first = newn;
            }
            last -> next = first;

            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            if((first == NULL) && (last == NULL))       // LL is empty 
            {
                first = newn;
                last = newn;
            }

            else
            {
                last -> next = newn;
                newn -> next = first;
                last = newn;
            }

            iCount++;
        }

        void InsertAtPos(int iNo , int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int iSize = 0;
            int i = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize+1))
            {
                cout<<"Invalid position.\n";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }

            else if(iPos == iSize+1)
            {
                InsertLast(iNo);
            }

            else
            {
                newn = new NODE;
                newn -> data = iNo;
                newn -> next = NULL;

                temp = first;

                for(i = 1 ; i < iPos-1 ; i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next ;
                temp -> next = newn;
            }
            last -> next = first;

            iCount++;
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if((first == NULL) && (last == NULL))       // LL is empty 
            {
                return;
            }

            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }

            else
            {
                temp = first;
                first = first -> next;
                
                free(temp);
            }
            last -> next = first;

            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;
            int iSize = 0;

            if((first == NULL) && (last == NULL))       // LL is empty 
            {
                return;
            }

            else if (first == last)
            {
                delete last;
                first = NULL;
                last = NULL;
            }

            else
            {
                iSize = Count();

                temp = first;

                for(i=1 ; i < iSize-1 ; i++)
                {
                    temp = temp -> next ;
                }
                free(temp->next);
                temp -> next = first;
                last = temp;
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int iSize = 0;
            int i = 0;

            iSize = Count();

            if((iPos < 1) || (iPos > iSize+1))
            {
                cout<<"Invalid position.\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }

            else if(iPos == iSize+1)
            {
                DeleteLast();
            }

            else
            {
                temp = first;

                for(i = 1 ; i < iPos-1 ; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                temp -> next = target -> next;
                free(target);
            }
            last -> next = first;

            iCount--;
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            do
            {
                cout<<" | "<<first->data<<" | ->";
                first = first -> next;
            } while (first != last->next);
            cout<<"\n";
            
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;
    int iRet = 0;

//////////////////////////////////////////////////////////////////

    cout<<"Insert first\n";
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";

//////////////////////////////////////////////////////////////////

    cout<<"Insert last\n";
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";

//////////////////////////////////////////////////////////////////

    cout<<"Insert at position 5\n";
    obj.InsertAtPos(105 , 5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";

//////////////////////////////////////////////////////////////////

    cout<<"delete at position 5\n";
    obj.DeleteAtPos(5);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";

//////////////////////////////////////////////////////////////////

    cout<<"delete first\n";
    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";

//////////////////////////////////////////////////////////////////

    cout<<"delete last\n";
    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;
    cout<<"\n";
    
//////////////////////////////////////////////////////////////////


    return EXIT_SUCCESS;
}
