/**
 * @file        DoublyCircularLinkedList.c
 * @brief       Complete procedural implementation of a Doubly Circular Linked List in C.
 * @details     Implements bidirectional circular pointer management
 *              (maintaining head, tail, tail->next == head, and head->prev == tail)
 *              with full CRUD operations: InsertFirst, InsertLast, InsertAtPos,
 *              DeleteFirst, DeleteLast, DeleteAtPos, Display, and Count.
 * @author      Gaurav More
 * @date        2026-12-22
 */

#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node * prev;
    struct node *next;
    int data;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Allocates a new node, inserts it at the head, maintains circular links, and updates head/tail.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iNo (Data value)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first,PPNODE last,int iNo)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));
    newn->prev=NULL;
    newn->data=iNo;
    newn->next=NULL;

    if((*first==NULL) || (*last==NULL))         //LL is Empty
    {
        *first=newn;
        *last=newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev=newn;
        *first=newn;
    }
    (*last)->next=*first;
    (*first)->prev=*last;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Allocates a new node, appends it at the tail, and maintains circular links.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iNo (Data value)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first,PPNODE last,int iNo)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));
    newn->prev=NULL;
    newn->data=iNo;
    newn->next=NULL;

    if((*first==NULL) || (*last==NULL))         //LL is Empty
    {
        *first=newn;
        *last=newn;
        newn->next=*first;
        newn->prev=*first;
    }
    else
    {
        newn->prev=*last;
        (*last)->next = newn;
        *last=newn;
    }
     (*last)->next=*first;
     (*first)->prev=*last;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Removes the head node, frees its memory, and updates circular links.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first,PPNODE last)
{
    if(*first==NULL&&*last==NULL)
    {
        return;
    }
    else if(*first==*last)
    {
        free (*first);
        *first=NULL;
        *last=NULL;
    }
    else
    {
        *first=(*first)->next;
        free((*first)->prev);
        (*first)->prev=*last;
        (*last)->next=*first;

    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Description   : Removes the tail node using its prev pointer, frees memory, and updates circular links.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first,PPNODE last)
{
    if(*first==NULL&&*last==NULL)
    {
        return;
    }
    else if(*first==*last)
    {
        free (*first);
        *first=NULL;
        *last=NULL;
    }
    else
    {
        *last=(*last)->prev;
        free ((*last)->next);
        (*first)->prev=*last;
        (*last)->next=*first;
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Traverses the doubly circular list once using a do-while loop and prints node values.
//  Input         : PNODE first (Head pointer), PNODE last (Tail pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void Display(PNODE first ,PNODE last)
{
   
    if(first==NULL||last==NULL)
    {
        printf("LL is empty");
        return;
    }
    else
    {
        do
        {
            printf("| %d | <=> ",first->data);
            first=first->next;
        } while (first!=last->next);
        printf("NULL\n");
        
    }
    
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Traverses the doubly circular list and returns the total number of nodes.
//  Input         : PNODE first (Head pointer), PNODE last (Tail pointer)
//  Output        : int (Total node count)
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first ,PNODE last )
{
    int iCount=0;
    if(first==NULL||last==NULL)
    {
        printf("LL is empty");
        return 0;
    }
    else
    {
        do
        {
            iCount++;
            first=first->next;
        } while (first!=last->next);
        
        
    }
    return iCount;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Description   : Validates 1-based position and inserts a new node at that position in the list.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iNo (Data), int iPos (Target position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first,PPNODE last,int iNo,int iPos)
{
    PNODE newn=NULL;
    PNODE temp=NULL;
    int iCnt=0;
    int iSize=0;

    iSize=Count(*first,*last);

    if((iPos<1)||(iPos>iSize+1))
    {
        printf("Invalid Position");
        return;
    }
    if(iPos==1)
    {
        InsertFirst(first,last,iNo);
    }
    else if(iPos==iSize+1)
    {
        InsertLast(first,last,iNo);
    }
    else
    {
        newn=(PNODE)malloc(sizeof(NODE));
        newn->next=NULL;
        newn->prev=NULL;
        newn->data=iNo;
        temp=*first;
        for(iCnt=1;iCnt<iPos-1;iCnt++)
        {
            temp=temp->next;
        }
        newn->prev=temp;
        newn->next=temp->next;
        temp->next=newn;
        newn->next->prev=newn;
    }

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Description   : Validates 1-based position, unlinks and frees the target node, and relinks neighbors.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iPos (Target position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-22
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first,PPNODE last,int iPos)
{
    PNODE temp=NULL;
    int iCnt=0;
    int iSize=0;

    iSize=Count(*first,*last);

    if((iPos<1)||(iPos>iSize))
    {
        printf("Invalid Position");
        return;
    }
    if(iPos==1)
    {
        DeleteFirst(first,last);
    }
    else if(iPos==iSize)
    {
        DeleteLast(first,last);
    }
    else
    {
        temp=*first;
        for(iCnt=1;iCnt<iPos-1;iCnt++)
        {
            temp=temp->next;
        }
        
        temp->next=temp->next->next;
        free(temp->next->prev);
        temp->next->prev=temp;
    }
}

int main()
{
    PNODE head=NULL;
    PNODE tail=NULL;
    int iRet=0;

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    InsertAtPos(&head,&tail,105,5);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    DeleteAtPos(&head,&tail,5);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    return EXIT_SUCCESS;
}