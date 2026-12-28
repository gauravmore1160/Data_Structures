/**
 * @file        QueueUsingLinkedList.cpp
 * @brief       Complete OOP implementation of a Queue (FIFO) using a Singly Linked List in C++.
 * @details     Encapsulates dynamic queue operations inside the Queue class:
 *              constructor initialization, enqueue (InsertLast), dequeue (DeleteFirst),
 *              Display, and O(1) Count.
 * @author      Gaurav More
 * @date        2026-12-26
 */

#include<iostream>
using namespace std;

struct node
{
    public:
        struct node *next;
        int data;   
};


class Queue
{
    public:
        struct node *first;
        int iCount;

    Queue();
    void enqueue(int iNo);
    int dequeue();
    void  Display();
    int Count();
};

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::Queue
//  Description   : Constructor that initializes the front pointer to NULL and element count to 0.
//  Input         : None
//  Output        : None
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

Queue::Queue()
{
    cout<<"Queue object get Created Successfully\n";
    first=NULL;
    iCount=0;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::enqueue
//  Description   : Allocates a new node, inserts it at the rear of the queue, and increments iCount.
//  Input         : int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

//InsertLast
void Queue:: enqueue(int iNo)
{
    struct node *temp=NULL;
    struct node * newn=NULL;
    newn=new node;

    newn->next=NULL;
    newn->data=iNo;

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
//  Function Name : Queue::dequeue
//  Description   : Removes and frees the front node from the queue and returns its data.
//  Input         : None
//  Output        : int (Removed element's value, or -1 if the queue is empty)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

//DeleteFirst
int Queue :: dequeue()
{
    int iRet=0;
    struct node *target=NULL;

    if(first==NULL)
    {
        cout<<"Queue is Empty";
        return -1;

    }
    else
    {
        iRet=first->data;
        target=first;
        first=first->next;
        delete(target);
        iCount--;

    } 
    return iRet;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::Display
//  Description   : Traverses the queue from front to rear and prints all element values.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Queue :: Display()
{
    struct node * temp=first;

    while(temp!=NULL)
    {
        cout<<"| "<<temp->data<<" | ->";
        temp=temp->next;
    }
    cout<<"|____|"<<endl;


}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::Count
//  Description   : Returns the total number of elements currently tracked in the queue.
//  Input         : None
//  Output        : int (Total element count)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int Queue :: Count()
{return iCount;}


int main()
{
   Queue  obj;
    int iRet=0;

    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();

    iRet=obj.Count();
    cout<<"Number of elements :"<<iRet<<"\n";

    iRet=obj.dequeue();
    cout<<"Removed  elements :"<<iRet<<"\n";

    obj.Display();

    iRet=obj.Count();
    cout<<"Number of elements :"<<iRet<<"\n";
    

    return EXIT_SUCCESS;
}
