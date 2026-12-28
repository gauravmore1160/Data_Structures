/**
 * @file        DoublyCircularLinkedList.cpp
 * @brief       Complete OOP implementation of a Doubly Circular Linked List in C++.
 * @details     Encapsulates bidirectional circular pointer management inside the DoublyCL class
 *              (maintaining first, last, last->next == first, and first->prev == last)
 *              with full CRUD operations: InsertFirst, InsertLast, InsertAtPos,
 *              DeleteFirst, Deletelast, DeleteAtPos, Display, and O(1) Count.
 * @author      Gaurav More
 * @date        2026-12-27
 */

#include<iostream>
using namespace std;

struct node
{
    struct node*next;
    struct node *prev;
    int data;
};


class DoublyCL
{
    public:
        struct node *first;
        struct node *last;
        int iCount;
       

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCL
//  Description   : Constructor that initializes head (first) and tail (last) to NULL and iCount to 0.
//  Input         : None
//  Output        : None
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////


    DoublyCL()
    {
        first=NULL;
        last=NULL;
        iCount=0;
    }    

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Allocates a new node, inserts it at the head, maintains circular links, and increments iCount.
//  Input         : int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void InsertFirst(int iNo)
    {
        struct node * newn= new struct node;

        newn->next=NULL;
        newn->prev=NULL;
        newn->data=iNo;


        if(first==NULL||last==NULL)
        {
            first=newn;
            last=newn;
            last->next=first;
            first->prev=last;
        }
        else
        {
            first->prev=newn;
            newn->next=first;
            first=newn;
            first->prev=last;
            last->next=first;
        }
        iCount++;
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Allocates a new node, appends it at the tail, maintains circular links, and increments iCount.
//  Input         : int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void InsertLast(int iNo)
    {
        struct node * newn=new struct node;
        struct node *temp=NULL;

        newn->next=NULL;
        newn->prev=NULL;
        newn->data=iNo;

        if(first==NULL|| last==NULL)
        {
            first=newn;
            last=newn;
            last->next=first;
            first->prev=last;
        }
        else
        {
            last->next=newn;
            newn->prev=last;
            last=newn;
            last->next=first;
            first->prev=last;
            
        }
        iCount++;
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Description   : Validates 1-based position and inserts a new node at that position in the list.
//  Input         : int iNo (Data value), int iPos (Target 1-based position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void InsertAtPos(int iNo,int iPos)
    {
        struct node * newn=NULL;
        struct node *temp=NULL;

        if(iPos<1||iPos>iCount+1)
        {
            return;
        }
        if(iPos==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos==iCount+1)
        {
            InsertLast(iNo);

        }
        else
        {
            int iCnt=0;
            newn=new struct node;
            temp=first;
            newn->next=NULL;
            newn->prev=NULL;
            newn->data=iNo;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->prev=temp;
            newn->next=temp->next;
            temp->next->prev=newn;
            temp->next=newn;
            iCount++;
        }
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Removes the head node, frees its memory, updates circular links, and decrements iCount.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void DeleteFirst()
    {
        if(first==NULL||last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete(first);
            first=NULL;
            last=NULL;
        }
        else
        {
            first=first->next;
            delete(first->prev);
            first->prev=last;
            last->next=first;
            
        }
        iCount--;
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Deletelast
//  Description   : Removes the tail node using its prev pointer, frees memory, updates circular links, and decrements iCount.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////
    
    void Deletelast()
    {
        if(first==NULL||last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete(first);
            first=NULL;
            last=NULL;
        }
        else
        {
            last=last->prev;
            delete(last->next);
            last->next=first;
            first->prev=last;
        }
        iCount--;
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Description   : Validates 1-based position, unlinks and deletes the target node, and updates neighbor pointers.
//  Input         : int iPos (Target 1-based position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void DeleteAtPos(int iPos)
    {
       if(iPos<1||iPos>iCount)
        {
            return;
        }
        if(iPos==1)
        {
            DeleteFirst();
        }
        else if(iPos==iCount)
        {
            Deletelast();

        }
        else
        {
            struct node *temp=NULL;
            struct node *target=NULL;
            temp=first;
            int iCnt=0;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            target=temp->next;
            temp->next=target->next;
            target->next->prev=target->prev;
            delete(target);
            iCount--;
            
        }
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Traverses the doubly circular list once using a do-while loop and prints node values.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void Display()
    {
        if(first==NULL||last==NULL)
        {
            cout<<"Empty Linked list";
            return;
        }
        struct node * temp=first;

        do
        {
            cout<<"<=| "<<temp->data<<" |=>";
            temp=temp->next;

        } while (temp!=first);
        cout<<endl;
        

    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Returns the total number of nodes currently tracked in the list.
//  Input         : None
//  Output        : int (Total node count)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    int Count()
    {
        return iCount;
    }
};

   int main()
{
    DoublyCL obj;

    // 1. Test on empty list
    cout << "--- Initial Empty List ---\n";
    obj.Display();
    cout << "\nNumber of Nodes are: " << obj.Count() << "\n";

    // 2. Test InsertFirst
    cout << "\n--- After InsertFirst (51, 21, 11) ---\n";
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 3. Test InsertLast
    cout << "\n--- After InsertLast (101, 111, 121) ---\n";
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 4. Test InsertAtPos
    cout << "\n--- After InsertAtPos(75, 4) ---\n";
    obj.InsertAtPos(75, 4);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 5. Test DeleteFirst
    cout << "\n--- After DeleteFirst ---\n";
    obj.DeleteFirst();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 6. Test Deletelast
    cout << "\n--- After Deletelast ---\n";
    obj.Deletelast();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 7. Test DeleteAtPos
    cout << "\n--- After DeleteAtPos(3) ---\n";
    obj.DeleteAtPos(3);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    return EXIT_SUCCESS;
}



