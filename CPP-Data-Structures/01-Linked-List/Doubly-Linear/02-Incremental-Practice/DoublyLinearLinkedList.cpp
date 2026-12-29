#include<iostream>
using namespace std;

struct node
{
    struct node *prev;
    int data;
    struct node*next;
};

typedef struct node NODE;
typedef struct node *PNODE;

class DoublyLL
{
    public:
        struct node *first;
        int iCount;

    DoublyLL()
    {
        first=NULL;
        iCount=0;
    }

    void InsertFirst(int iNo)
    {
        struct node * newn=NULL;
        newn=new struct node;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            newn->next=first;
            first->prev=newn;
            first=newn;
        }
        iCount++;

    }

    void InsertLast(int iNo)
    {
        PNODE temp=NULL;
        struct node * newn=NULL;
        newn=new struct node;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            temp=first;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            newn->prev=temp;
            temp->next=newn;
            newn->next=NULL;
        }
        iCount++;

    }
    void InsertAtPos(int iNo,int iPos)
    {   
        int iCnt=0;
        PNODE newn=NULL;
        PNODE temp=NULL;
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Input";
        }
        if(iPos==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos==iCount+1)
        {
            InsertLast(iNo);
        }
        else 
        {
            newn=new node;
            newn->prev=NULL;
            newn->next=NULL;
            newn->data=iNo;
            temp=first;
            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            newn->prev=temp;
            temp->next->prev=newn;
            temp->next=newn;
            

            iCount++;
        }

    }
    void DeleteFirst()
    { 
            PNODE temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                first=first->next;
                first->prev=NULL;               
                delete temp;

            }
            iCount--;

        }
    void DeleteLast()
        {
            PNODE temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                while(temp->next->next!=NULL)
                {
                    temp=temp->next;
                }
                delete temp->next;
                temp->next=NULL;
            }
            iCount--;

        }
    void DeleteAtPos(int iPos)
        {
            int iCnt=0;
            PNODE temp=NULL;
            PNODE target=NULL;
            if(iPos<1||iPos>iCount)
            {
                cout<<"Invalid Position";
            }
            if(iPos==1)
            {
                DeleteFirst();
            }
            else if(iPos==iCount)
            {
                DeleteLast();
            }
            else
            {
                temp=first;
                for(iCnt=1;iCnt<iPos-1;iCnt++)
                {
                    temp=temp->next;
                }
                target=temp->next;
                temp->next=target->next;
                target->next->prev=temp;
                delete target;

                iCount--;

            }
        }
    void Display()
    {
        PNODE temp=NULL;
        temp=first;
        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" |"<<"->";
            temp=temp->next;
        }
        cout<<"NULL\n";
        
    }
    int Count()
    {
        return iCount;
    }

};

int main()
{

    int iRet=0;
    DoublyLL obj;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);

    obj.DeleteFirst();

    obj.DeleteLast();

    obj.InsertAtPos(11,1);
    obj.InsertAtPos(151,6);

    obj.DeleteAtPos(2);

    obj.Display();
    iRet=obj.Count();
    cout<<"The number of nodes are:"<<iRet<<endl;



    return EXIT_SUCCESS;
}