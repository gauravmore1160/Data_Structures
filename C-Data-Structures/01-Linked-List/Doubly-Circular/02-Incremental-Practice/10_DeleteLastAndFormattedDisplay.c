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
        
        //Logic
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

    DeleteFirst(&head,&tail);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    DeleteLast(&head,&tail);
    Display(head,tail);
    iRet=Count(head,tail);
    printf("Number of Nodes are:%d\n",iRet);

    return EXIT_SUCCESS;
}