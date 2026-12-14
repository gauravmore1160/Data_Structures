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