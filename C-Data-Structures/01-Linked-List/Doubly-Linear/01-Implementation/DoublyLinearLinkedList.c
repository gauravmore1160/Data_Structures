/*
 * ============================================================================
 * File Name   : DoublyLinearLinkedList.c
 * Description : Complete Dynamic Implementation of a Doubly Linear Linked List
 *               with bidirectional node linkage (prev & next pointers) and full
 *               CRUD operations (Insert, Delete, Display, Count) at First, Last,
 *               and arbitrary 1-based positions.
 * Author      : Gaurav Sanjay More
 * Language    : C (C99 / C11 Standard)
 * ============================================================================
 */

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      //$
}NODE,* PNODE,** PPNODE;

/*
 * ============================================================================
 * Function    : InsertFirst
 * Description : Allocates a new node and inserts it at the beginning of the
 *               Doubly Linear Linked List, updating head and prev pointers.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 *   @param iNo   : Integer data value to store in the new node.
 * Returns     : void
 * Complexity  : Time: O(1) | Auxiliary Space: O(1)
 * ============================================================================
 */

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;
    newn->prev=NULL;        //$

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        newn->next=*first;
        (*first)->prev=newn;        //$
        *first=newn;
    }
}

/*
 * ============================================================================
 * Function    : InsertLast
 * Description : Allocates a new node and appends it at the end of the Doubly
 *               Linear Linked List by traversing to the tail node.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 *   @param iNo   : Integer data value to store in the new node.
 * Returns     : void
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

void InsertLast(PPNODE first,int iNo)
{
     PNODE newn=NULL;
     PNODE temp=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;
    newn->prev=NULL;        //$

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
        newn->prev=temp;        //$ temp->next->prev=temp

    }
}

/*
 * ============================================================================
 * Function    : DeleteFirst
 * Description : Removes the first node from the Doubly Linear Linked List,
 *               resets the new head's prev pointer to NULL, and frees memory.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 * Returns     : void
 * Complexity  : Time: O(1) | Auxiliary Space: O(1)
 * ============================================================================
 */

void DeleteFirst(PPNODE first)
{
    PNODE temp=NULL;
    if(*first==NULL)
    {
        return;
    }
    else if((*first)->next==NULL)
    {
        free(*first);
        *first=NULL;
    }
    else
    {
        temp=*first;
        *first=(*first)->next;
        (*first)->prev=NULL;
        free(temp);
    }
}

/*
 * ============================================================================
 * Function    : DeleteLast
 * Description : Traverses to the penultimate node, deallocates the last node
 *               of the Doubly Linear Linked List, and sets new tail->next NULL.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 * Returns     : void
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

void DeleteLast(PPNODE first)
{
    PNODE temp=NULL;

    if(*first==NULL)
    {
        return;
    }
    else if((*first)->next==NULL)
    {
        free(*first);
        *first=NULL;
    }
    else
    {
        temp=*first;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;
        }
        free(temp->next);
        temp->next=NULL;
    }
}

/*
 * ============================================================================
 * Function    : Display
 * Description : Traverses the Doubly Linear Linked List from head to tail and
 *               prints each node's data formatted with bidirectional arrows.
 * Parameters  :
 *   @param first : Pointer (PNODE) to the head node of the list.
 * Returns     : void
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

void Display(PNODE first)
{
    printf("The Elements of LinkedList are:\n");

    printf("NULL <=> ");
    while(first!=NULL)
    {
        printf("| %d |<=>",first->data);
        first=first->next;
    }
    printf("NULL\n");
}

/*
 * ============================================================================
 * Function    : Count
 * Description : Iterates through the Doubly Linear Linked List and returns the
 *               total number of active nodes.
 * Parameters  :
 *   @param first : Pointer (PNODE) to the head node of the list.
 * Returns     : int - Total count of nodes in the linked list.
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

int Count(PNODE first)
{
    int iCount=0;
     while(first!=NULL)
     {
        iCount++;
        first=first->next;
     }
    return iCount;
}

/*
 * ============================================================================
 * Function    : InsertAtpos
 * Description : Inserts a new node at a specified 1-based position (1 to N+1),
 *               relinking both next and prev pointers of adjacent nodes.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 *   @param iNo   : Integer data value to store in the new node.
 *   @param iPos  : 1-based target insertion index.
 * Returns     : void
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

void InsertAtpos(PPNODE first,int iNo,int iPos)
{
    PNODE newn=NULL;
    PNODE temp=NULL;
    int iSize=0;

    iSize=Count(*first);
    
    if(iPos<1 || iPos>iSize+1)
    {
        printf("Invalid Position");
    }
    if(iPos==1)
    {
        InsertFirst(first,iNo);
    }
    else if(iPos==iSize+1)
    {
        InsertLast(first,iNo);
    }
    else
    {
        newn=(PNODE)malloc(sizeof(NODE));

        newn->data=iNo;
        newn->next=NULL;
        newn->prev=NULL;

        int iCnt=0;
        temp=*first;

        for(iCnt=1;iCnt<iPos-1;iCnt++)
        {
            temp=temp->next;
        }
        newn->next=temp->next;
        newn->prev=temp;
        temp->next->prev=newn;
        temp->next=newn;
    }
}

/*
 * ============================================================================
 * Function    : DeleteAtpos
 * Description : Deletes the node at a specified 1-based position (1 to N),
 *               stitching adjacent next and prev pointers before freeing memory.
 * Parameters  :
 *   @param first : Double pointer (PPNODE) to the head node of the list.
 *   @param iPos  : 1-based target deletion index.
 * Returns     : void
 * Complexity  : Time: O(n) | Auxiliary Space: O(1)
 * ============================================================================
 */

void DeleteAtpos(PPNODE first,int iPos)
{
    PNODE temp=NULL;
    PNODE target=NULL;
    int iSize=0;

    iSize=Count(*first);
    
    if(iPos<1 || iPos>iSize)
    {
        printf("Invalid Position");
    }
    if(iPos==1)
    {
        DeleteFirst(first);
    }
    else if(iPos==iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp=*first;
        int iCnt=0;

        for(iCnt=1;iCnt<iPos-1;iCnt++)
        {
            temp=temp->next;
        }
        target=temp->next;
        temp->next=target->next;
        target->next->prev=temp;
        free(target);
    }
}

/*
 * ============================================================================
 * Function    : main
 * Description : Entry-point driver function demonstrating and validating all
 *               Doubly Linear Linked List insertion, deletion, traversal, and
 *               node count operations.
 * Parameters  : None
 * Returns     : int - EXIT_SUCCESS (0) upon clean execution.
 * ============================================================================
 */

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    iRet=Count(head);
    printf("The Number of Nodes are:%d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,151);
    
    Display(head);
    iRet=Count(head);
    printf("The Number of Nodes are:%d\n",iRet);

    DeleteFirst(&head);
    DeleteLast(&head);

    Display(head);
    iRet=Count(head);
    printf("The Number of Nodes are:%d\n",iRet);

    InsertAtpos(&head,200,3);
    Display(head);
    iRet=Count(head);
    printf("The Number of Nodes are:%d\n",iRet);

    DeleteAtpos(&head,3);
    Display(head);
    iRet=Count(head);
    printf("The Number of Nodes are:%d\n",iRet);
    
    return EXIT_SUCCESS;
}