#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      //$
}NODE,* PNODE,** PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;
    newn->prev=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        newn->next=*first;
        (*first)->prev=newn;
        *first=newn;
    }
}
void InsertLast(PPNODE first,int iNo)
{
     PNODE newn=NULL;
     PNODE temp=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;
    newn->prev=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {}
}

void DeleteFirst(PPNODE first)
{}

void DeleteLast(PPNODE first)
{}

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

void InsertAtpos(PPNODE first,int iNo,int iPos)
{}

void DeleteAtpos(PPNODE first,int iPos)
{}

int main()
{
    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);

    iRet=Count(head);

    printf("The Number of Nodes are:%d\n",iRet);
    Display(head);

    return EXIT_SUCCESS;
}