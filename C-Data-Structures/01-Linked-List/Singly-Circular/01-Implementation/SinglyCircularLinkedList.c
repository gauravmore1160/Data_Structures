/**
- @file        SinglyCircularLinkedList.c
- @brief       Complete implementation of a Singly Circular Linked List in C.
- @details     Implements dynamic node allocation and circular pointer manipulation
-              (maintaining both head and tail pointers with tail->next == head)
-              for full CRUD operations: InsertFirst, InsertLast, InsertAtPos,
-              DeleteFirst, DeleteLast, DeleteAtPos, Display, and Count.
- @author      Gaurav More
- @date        2026-12-19
 */

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};
typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Allocates a new node, inserts it at the head, and updates tail->next.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iNo
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////
void InsertFirst(PPNODE first,PPNODE last ,int iNo)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;

    if((*first==NULL)&& (*last==NULL))      //LL is Empty
    {
        *first=newn;
        *last=newn;
    }
    else                                    //LL contain atleast 1 Node
    {
        newn->next=*first;
        *first=newn;
    }
    (*last)->next=*first;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertLast
//  Description   : Allocates a new node, appends it at the tail, and links back to head.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail), int iNo
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void InsertLast(PPNODE first,PPNODE last ,int iNo)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;

    if((*first==NULL)&& (*last==NULL))      //LL is Empty
    {
        *first=newn;
        *last=newn;
    }
    else                                    //LL contain atleast 1 Node
    {
       (*last)->next=newn;
        *last=newn;
       newn->next=*first;
        
    }
}


//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteFirst
//  Description   : Removes the head node, frees its memory, and maintains circular link.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first,PPNODE last)
{
    if(*first==NULL && *last==NULL)
    {
        return;
    }
    else if(*first==*last)
    {
        free(*first);
        *first=NULL;
        *last=NULL;   
    }
    else
    {
        *first=(*first)->next;
        free((*last)->next);        //IMP
        (*last)->next=*first;
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteLast
//  Description   : Traverses to the second-to-last node, frees the tail, and updates link.
//  Input         : PPNODE first (Address of head), PPNODE last (Address of tail)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first,PPNODE last)
{
    PNODE temp=NULL;
    if(*first==NULL)
    {
        return;
    }
    else if((*first)==*last)
    {
        free(*first);
        *first=NULL;
        *last=NULL;   
    }
    else
    {
        temp=*first;
        while(temp->next!=*last)
        {
            temp=temp->next;
        }
        free(*last);
        *last=temp;
        (*last)->next=*first;

    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Traverses the circular list once from head to tail and prints values.
//  Input         : PNODE first (Head pointer), PNODE last (Tail pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void Display(PNODE first,PNODE last)
{
    //Filter for Empty
    if(first==NULL || last==NULL)               //Issue Solved
    {
        return;
    }

   do
   {
        printf("|%d|->",first->data);
        first=first->next;

   } while (first!=last->next);

   printf("NULL\n");
   

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Counts and returns the total number of active nodes in the list.
//  Input         : PNODE first (Head pointer), PNODE last (Tail pointer)
//  Output        : int (Total node count)
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first,PNODE last)
{
    int iCount=0;
    if(first==NULL || last==NULL)               //Issue Solved
    {
        return 0;
    }
  do
  {
    iCount++;
    first=first->next;
  } while (first!=last->next);
  
    return iCount;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertAtPos
//  Description   : Inserts a new node at a specified 1-based position with validation.
//  Input         : PPNODE first, PPNODE last, int iNo (Data), int iPos (Position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first,PPNODE last ,int iNo,int iPos)
{
    PNODE newn=NULL;
    PNODE temp=NULL;
    int i=0;
    int iSize=0;

    iSize=Count(*first,*last);

    if((iPos<1) ||(iPos>iSize+1))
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
        newn->data=iNo;
        newn->next=NULL;
        temp=*first;
        for(i=1;i<iPos-1;i++)
        {
            temp=temp->next;
        }
        newn->next=temp->next;
        temp->next=newn;   
    }

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DeleteAtPos
//  Description   : Removes the node at a specified 1-based position and frees its memory.
//  Input         : PPNODE first, PPNODE last, int iPos (Target position)
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-19
//
//////////////////////////////////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first,PPNODE last ,int iPos)
{
    PNODE temp=NULL;
    PNODE target=NULL;
    int i=0;
    int iSize=0;

    iSize=Count(*first,*last);

    if((iPos<1) ||(iPos>iSize))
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
        for(i=1;i<iPos-1;i++)
        {
            temp=temp->next;
        }
        target=temp->next;
        temp->next=target->next;
        free(target);  
    }

}

int main()
{
    int iRet=0;
    PNODE head=NULL;
    PNODE tail=NULL;            //$
    
    Display(head,tail);         //Issue
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d\n",iRet);

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,121);
    InsertLast(&head,&tail,151);

    Display(head, tail);
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d\n",iRet);

   DeleteFirst(&head,&tail);
   DeleteLast(&head,&tail);
   Display(head, tail);
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d\n",iRet);


    return EXIT_SUCCESS;
}