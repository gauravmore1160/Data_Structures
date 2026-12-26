/**
 * @file        StackUsingLinkedList.c
 * @brief       Complete procedural implementation of a Stack (LIFO) using a Singly Linked List in C.
 * @details     Implements dynamic stack operations using a linked list backend:
 *              push (InsertFirst), pop (DeleteFirst), Display, and Count.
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
//  Function Name : push
//  Description   : Allocates a new node and pushes it onto the top (head) of the stack.
//  Input         : struct node **first (Address of top pointer), int iNo (Data value to push)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void push(struct node **first,int iNo)              //InsertFirst
{
    struct node *newn=NULL;
    newn=(struct node *)malloc (sizeof(struct node));

    newn->data=iNo;
    newn->next=NULL;

    newn->next=*first;
    *first=newn;

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : pop
//  Description   : Removes and frees the top node from the stack and returns its data.
//  Input         : struct node **first (Address of top pointer)
//  Output        : int (Popped element's value, or -1 if the stack is empty)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int pop(struct node **first)                      //DeleteFirst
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
//  Description   : Traverses the stack from top to bottom and prints all element values.
//  Input         : struct node *first (Top pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Display(struct node *first)                      
{
    printf("Element of Stack are:\n");

    while(first!=NULL)
    {
        printf("| %3d |\n",first->data);
        first=first->next;
    }
    printf("|_____|\n");

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Traverses the stack and returns the total number of elements.
//  Input         : struct node *first (Top pointer)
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
    
    push(&head,11);
    push(&head,21);
    push(&head,51);
    push(&head,101);
    push(&head,111);
    push(&head,121);

    Display(head);

    iRet=pop(&head);
    printf("Poped Element is:%d\n",iRet);

    iRet=pop(&head);
    printf("Poped Element is:%d\n",iRet);

    Display(head);

    iRet=Count(head);
    printf("Number of Elements in Stack are:%d\n",iRet);

    return EXIT_SUCCESS;
}