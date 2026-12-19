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

void DeleteFirst(PPNODE first,PPNODE last)
{
    PNODE target=NULL;
    if(*first==NULL)
    {
        return;
    }
    else if((*first)=*last)
    {
        free(*first);
        *first=NULL;
        *last=NULL;   
    }
    else
    {}
}
void DeleteLast(PPNODE first,PPNODE last)
{
    if(*first==NULL)
    {
        return;
    }
    else if((*first)=*last)
    {
        free(*first);
        *first=NULL;
        *last=NULL;   
    }
    else
    {

    }
}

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
    else if(iPos==iSize)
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

    InsertAtPos(&head,&tail,15,2);
     Display(head, tail);
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d\n",iRet);

    DeleteAtPos(&head,&tail,5);
    DeleteFirst(&head,&tail);
    Display(head, tail);
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d\n",iRet);


    return EXIT_SUCCESS;
}