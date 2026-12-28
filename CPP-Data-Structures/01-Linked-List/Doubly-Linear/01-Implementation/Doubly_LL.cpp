/**
 * @file        DoublyLinearLinkedList.cpp
 * @brief       Complete OOP implementation of a Doubly Linear Linked List in C++.
 * @details     Encapsulates bidirectional pointer management inside the DoublyLL class
 *              (maintaining prev and next links with NULL terminators) with full CRUD
 *              operations: InsertFirst, InsertLast, InsertAtPos, DeleteFirst, DeleteLast,
 *              DeleteAtPos, Display, and O(1) Count.
 * @author      Gaurav More
 * @date        2026-12-27
 */

#include<iostream>
using namespace std;

struct node
{
    struct node *prev;
    int data;
    struct node*next;
};



class DoublyLL
{
    public:
        struct node *first;
        int iCount;

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLL
//  Description   : Constructor that initializes the head pointer (first) to NULL and iCount to 0.
//  Input         : None
//  Output        : None
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    DoublyLL()
    {
        first=NULL;
        iCount=0;
    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Allocates a new node, inserts it at the head, updates prev/next links, and increments iCount.
//  Input         : int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void InsertFirst(int iNo)
    {
        struct node * newn=NULL;
        newn=new struct node;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            newn->next=first;
            first->prev=newn;
            first=newn;
        }
        iCount++;

    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Allocates a new node, traverses to the tail, appends it, and increments iCount.
//  Input         : int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void InsertLast(int iNo)
    {
        struct node * temp=NULL;
        struct node * newn=NULL;
        newn=new struct node;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            temp=first;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            newn->prev=temp;
            temp->next=newn;
            newn->next=NULL;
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
        int iCnt=0;
         struct node *  newn=NULL;
         struct node *  temp=NULL;
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Input";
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
            newn=new node;
            newn->prev=NULL;
            newn->next=NULL;
            newn->data=iNo;
            temp=first;
            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            newn->prev=temp;
            temp->next->prev=newn;
            temp->next=newn;
            

            iCount++;
        }

    }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Removes the head node, updates the new head's prev pointer to NULL, frees memory, and decrements iCount.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void DeleteFirst()
    { 
             struct node *  temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                first=first->next;
                first->prev=NULL;               
                delete temp;

            }
            iCount--;

        }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Description   : Traverses to the second-to-last node, deletes the tail node, sets next to NULL, and decrements iCount.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void DeleteLast()
        {
             struct node *  temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                while(temp->next->next!=NULL)
                {
                    temp=temp->next;
                }
                delete temp->next;
                temp->next=NULL;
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
            int iCnt=0;
             struct node *  temp=NULL;
             struct node *  target=NULL;
            if(iPos<1||iPos>iCount)
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos==1)
            {
                DeleteFirst();
            }
            else if(iPos==iCount)
            {
                DeleteLast();
            }
            else
            {
                temp=first;
                for(iCnt=1;iCnt<iPos-1;iCnt++)
                {
                    temp=temp->next;
                }
                target=temp->next;
                temp->next=target->next;
                target->next->prev=temp;
                delete target;

                iCount--;

            }
        }

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Traverses the doubly linear list from head to NULL and prints all node values.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-27
//
//////////////////////////////////////////////////////////////////////////////////////////

    void Display()
    {
        struct node * temp=NULL;
        temp=first;
        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" |"<<"->";
            temp=temp->next;
        }
        cout<<"NULL\n";
        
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
    DoublyLL obj;
    int iRet = 0;

    // 1. Test on empty list
    cout << "--- Initial Empty List ---\n";
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 2. Test InsertFirst
    cout << "\n--- After InsertFirst (51, 21, 11) ---\n";
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 3. Test InsertLast
    cout << "\n--- After InsertLast (101, 121, 151) ---\n";
    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 4. Test DeleteFirst & DeleteLast
    cout << "\n--- After DeleteFirst ---\n";
    obj.DeleteFirst();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    cout << "\n--- After DeleteLast ---\n";
    obj.DeleteLast();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 5. Test InsertAtPos (first, last, middle)
    cout << "\n--- After InsertAtPos(11, 1) and InsertAtPos(151, 6) ---\n";
    obj.InsertAtPos(11, 1);
    obj.InsertAtPos(151, 6);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    cout << "\n--- After InsertAtPos(75, 4) ---\n";
    obj.InsertAtPos(75, 4);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << "\n";

    // 6. Test DeleteAtPos
    cout << "\n--- After DeleteAtPos(2) ---\n";
    obj.DeleteAtPos(2);
    obj.Display();
    iRet = obj.Count();
    cout << "Number of Nodes are: " << iRet << "\n";

    return EXIT_SUCCESS;
}