/**
 * @file        SinglyCircularLinkedList.cpp
 * @brief       Complete OOP implementation of a Singly Circular Linked List in C++.
 * @details     Encapsulates node structure and circular pointer management
 *              (maintaining first, last, and iCount with last->next == first)
 *              inside the SinglyCL class for full CRUD operations:
 *              InsertFirst, InsertLast, InsertAtPos, DeleteFirst, DeleteLast,
 *              DeleteAtPos, Display, and Count.
 * @author      Gaurav More
 * @date        2026-12-20
 */

#include<iostream>
using namespace std;
#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};



//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : SinglyCL (Constructor)
    //  Description   : Initializes an empty circular list (first = NULL, last = NULL, iCount = 0).
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

#pragma pack(1)
class SinglyCL
{
    public:
        struct node * first;
        struct node * last;
        int iCount;

    SinglyCL()
    {
        
        first=NULL;
        last=NULL;
        iCount=0;
    }
//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertFirst
    //  Description   : Allocates a new node, inserts it at the head, maintains circular link, and increments iCount.
    //  Input         : int iNo (Data value to insert)
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////
    void InsertFirst(int iNo)
    {
       struct node * newn=NULL;
        newn=new node;

        newn->data=iNo;
        newn->next=NULL;

        if((first==NULL) && (last==NULL))
        {
            first=newn; 
            last=newn;
        }
        else
        {
           newn->next=first;
           first=newn;

        }
        last->next=first;      
        iCount++;
        

    }

    //////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertLast
    //  Description   : Allocates a new node, appends it at the tail, links last->next to first, and increments iCount.
    //  Input         : int iNo (Data value to insert)
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////
    void InsertLast(int iNo)
    {
       struct node * newn=NULL;
        newn=new node;

        newn->data=iNo;
        newn->next=NULL;

        if((first==NULL) && (last==NULL))
        {
            first=newn;
            last=newn;
            last->next=first;
        }
        else
        {
            last->next=newn;
            last=newn;
        }
        last->next=first;
        iCount++;
        
    }
//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : InsertAtPos
    //  Description   : Validates 1-based position and inserts a new node at that position in the list.
    //  Input         : int iNo (Data value), int iPos (Target position)
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void InsertAtPos(int iNo,int iPos)
    {
        struct node * newn=NULL;
        struct node * temp=NULL;
         if(iPos<1 || iPos>iCount+1)
         {
            cout<<"Invalid Position";
            return;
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
            newn->next=NULL;
            newn->data=iNo;

            temp=first;
            for(int iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            temp->next=newn;
            iCount++;

         }
    }

//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : DeleteFirst
    //  Description   : Removes the head node, frees memory, updates circular link, and decrements iCount.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void DeleteFirst()
    {
        struct node * target=NULL;
        if(first==NULL&&last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete (first);
            first=NULL;
            last=NULL;
        }
        else
        {
            target=first;
            first=first->next;
            last->next=first;
            delete (target);
        }
        iCount--;

    }

//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : DeleteLast
    //  Description   : Traverses to the second-to-last node, frees the tail, updates link, and decrements iCount.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void DeleteLast()
    {
        struct node * temp=NULL;
        if(first==NULL&&last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete (first);
            first=NULL;
            last=NULL;
        }
        else
        {
            temp=first;
            while(temp->next!=last)
            {
                temp=temp->next;
            }
            temp->next=first;
            delete (last);
            last=temp;
        }
        iCount--;

    }

//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : DeleteAtPos
    //  Description   : Validates 1-based position, deletes the target node, frees memory, and decrements iCount.
    //  Input         : int iPos (Target position)
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void DeleteAtPos(int iPos)
    {
        
        struct node * temp=NULL;
        struct node * target=NULL;
         if(iPos<1 || iPos>iCount)
         {
            cout<<"Invalid Position";
            return;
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
             for(int iCnt=1;iCnt<iPos-1;iCnt++)
             {
                temp=temp->next;
             }
             target=temp->next;
             temp->next=target->next;
             delete (target);
             iCount--;
         }
    }

//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : Display
    //  Description   : Traverses the circular list once using a do-while loop and prints all node values.
    //  Input         : void
    //  Output        : void
    //  Complexity    : Time O(n) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    void Display()
    {
        if(first==NULL && last==NULL)
        {
            return;
        }
        struct node * temp=NULL;
        temp=first;
        do
        {
            cout<<"| "<<temp->data<<" |->";
            temp=temp->next;
        } while (temp!=last->next);
        cout<<"NULL"<<endl;
        
    }

//////////////////////////////////////////////////////////////////////////////////////////
    //
    //  Function Name : Count
    //  Description   : Returns the total number of active nodes maintained in iCount.
    //  Input         : void
    //  Output        : int (Total node count)
    //  Complexity    : Time O(1) | Space O(1)
    //  Author        : Gaurav More
    //  Date          : 2026-12-20
    //
    //////////////////////////////////////////////////////////////////////////////////////////

    int Count()
    {
        return iCount; 
    }

};



int main()
{
    SinglyCL obj;
    int iRet = 0;

    // 1. Test on empty list
    cout << "--- Initial Empty List ---" << endl;
    obj.Display();
    iRet = obj.Count();
    cout << "Number of Nodes are: " << iRet << endl;

    // 2. Test InsertFirst
    cout << "\n--- After InsertFirst (51, 21, 11) ---" << endl;
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    // 3. Test InsertLast
    cout << "\n--- After InsertLast (101, 121, 151) ---" << endl;
    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(151);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    // 4. Test InsertAtPos (middle + start + end + invalid)
    cout << "\n--- After InsertAtPos(75, 4) ---" << endl;
    obj.InsertAtPos(75, 4);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    cout << "\n--- Test Invalid InsertAtPos ---" << endl;
    obj.InsertAtPos(999, 0);    // Invalid (< 1)
    cout << endl;
    obj.InsertAtPos(999, 20);   // Invalid (> iCount + 1)
    cout << endl;

    // 5. Test DeleteFirst
    cout << "\n--- After DeleteFirst ---" << endl;
    obj.DeleteFirst();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    // 6. Test DeleteLast
    cout << "\n--- After DeleteLast ---" << endl;
    obj.DeleteLast();
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    // 7. Test DeleteAtPos (middle + invalid)
    cout << "\n--- After DeleteAtPos(3) ---" << endl;
    obj.DeleteAtPos(3);
    obj.Display();
    cout << "Number of Nodes are: " << obj.Count() << endl;

    cout << "\n--- Test Invalid DeleteAtPos ---" << endl;
    obj.DeleteAtPos(0);         // Invalid (< 1)
    cout << endl;
    obj.DeleteAtPos(20);        // Invalid (> iCount)
    cout << endl;


    return EXIT_SUCCESS;
}