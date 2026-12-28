/**
- @file        SinglyLinearLinkedList.cpp
- @brief       Complete implementation of a Singly Linear Linked List in C++.
- @details     Encapsulates dynamic node allocation and pointer manipulation inside
-              the `SinglyLL` class for full CRUD operations: InsertFirst, InsertLast,
-              InsertAtPos, DeleteFirst, DeleteLast, DeleteAtPos, Display, and Count.
- @author      Gaurav More
- @date        2026-12-18
 */
#include<iostream>
using namespace std;

#pragma pack(1)
 struct node
{
    int data;
    struct node *next;
};

#pragma pack(1)
class SinglyLL
{
    public:    
        struct node * first;
        int iCount;

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : SinglyLL (Constructor)
    //  Description   : Initializes an empty linked list with NULL head and zero node count.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////        

    SinglyLL()
    {
        first=NULL;
        iCount=0;
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertFirst
    //  Description   : Allocates a new node and inserts it at the beginning (head) of the list.
    //  Input         : int iNo (Data value)
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void InsertFirst(int iNo)
    {
        struct node * newn=NULL;
        newn=new node;

        newn->data=iNo;
        newn->next=NULL;

        if(first==NULL)
        {
            first=newn;
        }

        else
        {
            newn->next=first;
            first=newn;
        }
        iCount++;
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertLast
    //  Description   : Allocates a new node and appends it at the end (tail) of the list.
    //  Input         : int iNo (Data value)
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void InsertLast(int iNo)
    {
        struct node * temp=NULL;
        struct node * newn=NULL;
        newn=new node;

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
            temp->next=newn;
        }
        iCount++;
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertAtPos
    //  Description   : Inserts a new node at a specified 1-based position with bounds validation.
    //  Input         : int iNo (Data), int iPos (Target position)
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void InsertAtPos(int iNo,int iPos)
    {
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Position";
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
            struct node * newn=NULL;
            newn=new node;

            newn->data=iNo;
            newn->next=NULL;

            struct node * temp=NULL;
            temp=first;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            temp->next=newn;

            iCount++;
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : DeleteFirst
    //  Description   : Removes the head node of the list and frees its allocated heap memory.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void DeleteFirst()
    {
        struct node * temp=NULL;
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
            delete temp;
        }
        iCount--;
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : DeleteLast
    //  Description   : Traverses to the second-to-last node, frees the tail node, and updates link.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void DeleteLast()
    {
        struct node * temp=NULL;
        if(first==NULL)
        {
            return;
        }
        else if(first->next==NULL)
        {
            delete(first);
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
    //  Description   : Removes the node at a specified 1-based position and frees its memory.
    //  Input         : int iPos (Target position)
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////
        
    void DeleteAtPos(int iPos)
    {
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Position";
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
            int iCnt=0;
            struct node * target=NULL;

            struct node * temp=NULL;
            temp=first;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            target=temp->next;
            temp->next=target->next;
            free(target);
            
            iCount--;
        }
    }

    //////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : Display
    //  Description   : Traverses from the head pointer and prints all node elements sequentially.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////    

    void Display()
    {
        struct node * temp=NULL;
        temp=first;

        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" | ->";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : Count
    //  Description   : Returns the total number of active nodes in the linked list.
    //  Input         : void
    //  Output        : int (Total node count)
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-18
    //
    //////////////////////////////////////////////////////////////////////////////////////////    

    int Count()
    {
        return iCount;
    }

};

int main()
{
    SinglyLL obj;
    int iRet=0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11); 
    
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);

    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.DeleteFirst();
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.InsertAtPos(11,1);
    obj.DeleteAtPos(5);

    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;


    return EXIT_SUCCESS;
}