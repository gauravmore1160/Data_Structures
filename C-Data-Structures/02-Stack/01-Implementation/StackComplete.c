#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;


void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        newn->next=*first;
        *first=newn;
    }
}


void InsertLast(PPNODE first,int iNo)
{
    PNODE newn=NULL;
    PNODE temp=NULL;
    temp=*first;
    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newn;
    }
}


void DeleteFirst(PPNODE first )
{
    PNODE temp=NULL;
    
    if(*first==NULL)        //IF LINKEDLIST IS EMPTY
    {
        return;
    }

    else if((*first)->next==NULL)       //IF LL CONTAIN ONE NODE
    {
        free(*first);
        *first=NULL;
    }

    else            //IF LL CONTAIN MORE THAN ONE NODE
    {
        temp=*first;
        *first=(temp)->next;
        free(temp);

    }   
}


void DeleteLast(PPNODE first )
{
    PNODE temp=NULL;
    
    if(*first==NULL)        //IF LINKEDLIST IS EMPTY
    {
        return;
    }

    else if((*first)->next==NULL)       //IF LL CONTAIN ONE NODE
    {
        free(*first);
        *first=NULL;
    }

    else            //IF LL CONTAIN MORE THAN ONE NODE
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
    printf("Element of the LinkedList are:\n");
    while(first!=NULL)
    {
        printf("| %d | -> ",first->data);
        first=first->next;
    }
      printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount=0;

    while(first!=NULL)
    {
        first=first->next;
        iCount++;
    }
    return iCount;
}


void InsertAtPos(PPNODE first,int iNo,int iPos)
{
    PNODE temp=NULL;
    PNODE newn=NULL;
    int iSize=0;

    iSize=Count(*first);

    //FILTER
    if(iPos<1 || iPos>iSize+1)
    {
        printf("INVALID POSITION");
        return;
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
        temp=*first;
        newn=(PNODE)malloc(sizeof(NODE));

        newn->data=iNo;
        newn->next=NULL;

        for(int i=1;i<iPos-1;i++)
        {
            temp=temp->next;
        }

        newn->next=temp->next;
        temp->next=newn;
    }

}

void DeleteAtPos(PPNODE first,int iPos)
{
    PNODE temp=NULL;
    PNODE target=NULL;
    int iSize=0;

    iSize=Count(*first);

    //FILTER
    if(iPos<1 || iPos>iSize)
    {
        printf("INVALID POSITION");
        return;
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
        int iCnt=0;
        temp=*first;

        for(iCnt=1;iCnt<iPos-1;iCnt++)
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

    PNODE head=NULL;
    int iRet=0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    InsertFirst(&head,1);
    printf("\n");
    

    Display(head);
    printf("\n");


    iRet=Count(head);
    printf("Number od nodes are:%d\n",iRet);
    printf("\n");

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    InsertLast(&head,151);
    Display(head);
    printf("\n");
    
    DeleteFirst(&head);
    Display(head);
    printf("\n");

    DeleteLast(&head);
    Display(head);
    printf("\n");

    InsertAtPos(&head,105,5);
    Display(head);
    printf("\n");

    DeleteAtPos(&head,5);
    Display(head);
    printf("\n");

    iRet=Count(head);
    printf("Number od nodes are:%d\n",iRet);
    printf("\n");
 
    return EXIT_SUCCESS;
}