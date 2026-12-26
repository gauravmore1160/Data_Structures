/**
 * @file        QueueUsingLinkedList.c
 * @brief       Complete procedural implementation of a Queue (FIFO) using a Singly Linked List in C.
 * @details     Implements dynamic queue operations using a linked list backend:
 *              enqueue (InsertLast), dequeue (DeleteFirst), Display, and Count.
 * @author      Gaurav More
 * @date        2026-12-26
 */

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : enqueue
//  Description   : Allocates a new node and inserts it at the rear (end) of the queue.
//  Input         : struct node **first (Address of front pointer), int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void enqueue(struct node **first,int iNo)              //InsertLast
{
    struct node *newn=NULL;
    struct node *temp=NULL;
    newn=(struct node *)malloc (sizeof(struct node));

    newn->data=iNo;
    newn->next=NULL;


    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
    temp=*first;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newn;
    }

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : dequeue
//  Description   : Removes and frees the front node from the queue and returns its data.
//  Input         : struct node **first (Address of front pointer)
//  Output        : int (Removed element's value, or -1 if the queue is empty)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int dequeue(struct node **first)                      
{
    int iRet=0;
    struct node *target=NULL;

    if(*first==NULL)                    //Stack is Empty
    {
        printf("Stack is Empty\n");
        return -1;
    }    
    else
    {
        iRet=(*first)->data;
        target=*first;
        *first=(*first)->next;
        free(target);

        return iRet;
    }
    
    return 0;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Traverses the queue from front to rear and prints all element values.
//  Input         : struct node *first (Front pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Display(struct node *first)                      
{
    printf("Elements of Queue are:\n");

    while(first!=NULL)
    {
        printf("| %3d | - ",first->data);
        first=first->next;
    }
    printf("\n");

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Traverses the queue and returns the total number of elements.
//  Input         : struct node *first (Front pointer)
//  Output        : int (Total element count)
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int Count(struct node *first)
{
    int iCount=0;
    while(first!=NULL)
    {
        iCount++;
        first=first->next;
    }
    
    return iCount;
}



int main()
{
    struct node *head=NULL;
    int iRet=0;
    
    enqueue(&head,11);
    enqueue(&head,21);
    enqueue(&head,51);
    enqueue(&head,101);
    enqueue(&head,111);
    enqueue(&head,121);

    Display(head);

    iRet=dequeue(&head);
    printf("Removed Element is:%d\n",iRet);

    iRet=dequeue(&head);
    printf("Removed Element is:%d\n",iRet);

    Display(head);

    iRet=Count(head);
    printf("Number of Elements in Stack are:%d\n",iRet);

    return EXIT_SUCCESS;
}