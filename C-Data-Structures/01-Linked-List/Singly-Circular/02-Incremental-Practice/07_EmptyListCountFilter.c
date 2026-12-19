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
void InsertAtPos(PPNODE first,PPNODE last ,int iNo,int iPos)
{}
void DeleteFirst(PPNODE first,PPNODE last ,int iNo)
{}
void DeleteLast(PPNODE first,PPNODE last ,int iNo)
{}
void DeleteAtPos(PPNODE first,PPNODE last ,int iPos)
{}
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

int main()
{
    int iRet=0;
    PNODE head=NULL;
    PNODE tail=NULL;            //$
    
    Display(head,tail);         //Issue
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d",iRet);

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,121);
    InsertLast(&head,&tail,151);

    Display(head, tail);
    iRet=Count(head, tail);
    printf("Number of Nodes are:%d",iRet);


    return EXIT_SUCCESS;
}