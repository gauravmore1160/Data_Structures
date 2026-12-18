#include<iostream>
using namespace std;

#pragma pack(1)
 struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
class SinglyLL
{
    public:    
        PNODE first;
        int iCount;

    SinglyLL()
    {
        first=NULL;
        iCount=0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn=NULL;
        newn=new node;

        newn->data=iNo;
        newn->next=NULL;

        if(first==NULL)
        {
            first=newn;
        }

        else
        {
            newn->next=first;
            first=newn;
        }
        iCount++;
    }

    void InsertLast(int iNo)
    {
        PNODE temp=NULL;
        PNODE newn=NULL;
        newn=new node;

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
            temp->next=newn;
        }
        iCount++;
    }

    void InsertAtPos(int iNo,int iPos)
    {
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Position";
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
            int iCnt=0;
            PNODE newn=NULL;
            newn=new node;

            newn->data=iNo;
            newn->next=NULL;

            PNODE temp=NULL;
            temp=first;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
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
            delete(first);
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
    {}

    void Display()
    {
        PNODE temp=NULL;
        temp=first;

        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" | ->";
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
    SinglyLL obj;
    int iRet=0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11); 
    
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);

    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.DeleteFirst();
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;

    obj.InsertAtPos(11,1);
    obj.Display();
    
    iRet=obj.Count();
    cout<<"Number of nodes are:"<<iRet<<endl;


    return EXIT_SUCCESS;
}