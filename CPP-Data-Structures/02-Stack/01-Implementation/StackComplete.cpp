/**
 * @file        GenericStack.cpp
 * @brief       Generic (template-based) OOP implementation of a Stack (LIFO) using a Singly Linked List in C++.
 * @details     Uses C++ templates (`template<class T>`) to support arbitrary data types
 *              (demonstrated with `char` and `double`) with Push, Pop, Display, and O(1) Count.
 * @author      Gaurav More
 * @date        2026-12-26
 */


///generic 
#include<iostream>
using namespace std;

template<class T>
struct node
{
    public:

        struct node <T>*next;
        T data;  
};

template<class T>
class Stack
{
    public:
        struct node<T> *first;         
        int iCount;

    Stack();
    void Push(T iNo);
    T  Pop();
    void  Display();
    int Count();
};

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack<T>::Stack
//  Description   : Constructor that initializes the top pointer to NULL and element count to 0.
//  Input         : None
//  Output        : None
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

template<class T>
Stack<T>::Stack()
{
    cout<<"Stack object get Created Successfully\n";
    first=NULL;
    iCount=0;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack<T>::Push
//  Description   : Allocates a new generic node, pushes it onto the top of the stack, and increments iCount.
//  Input         : T iNo (Data value of generic type T to push)
//  Output        : void
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

template<class T>
void Stack<T>:: Push(T iNo)
{
    struct node<T>* newn=NULL;
    newn=new node<T>;

    newn->next=NULL;
    newn->data=iNo;

    newn->next=first;
    first=newn;

    iCount++;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack<T>::Pop
//  Description   : Removes and frees the top node from the stack, decrements iCount, and returns its data.
//  Input         : None
//  Output        : T (Popped element's value, or -1 if the stack is empty)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

//DeleteFirst
template<class T>
T Stack <T> ::Pop()
{
    T iRet=T();
    struct node<T> *target=NULL;

    if(first==NULL)
    {
        return -1;

    }
    else
    {
        iRet=first->data;
        target=first;
        first=first->next;
        delete(target);

    } 
    iCount--;
    return iRet;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack<T>::Display
//  Description   : Traverses the stack from top to bottom and prints all element values.
//  Input         : None
//  Output        : void
//  Complexity    : Time O(n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

template<class T>
void Stack<T> :: Display()
{
    struct node<T> * temp=first;

    while(temp!=NULL)
    {
        cout<<"| "<<temp->data<<" | ->";
        temp=temp->next;
    }
    cout<<"|____|"<<endl;


}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack<T>::Count
//  Description   : Returns the total number of elements currently tracked in the stack.
//  Input         : None
//  Output        : int (Total element count)
//  Complexity    : Time O(1) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

template<class T>
int Stack<T> :: Count()
{return iCount;}


int main()
{
   
    Stack<char> *cobj=new Stack<char>();
    Stack<double> *dobj=new Stack<double>();

    cobj->Push('A');
    cobj->Push('B');
    cobj->Push('C');
    cobj->Push('D');

    cobj->Display();

    dobj->Push(11.90);
    dobj->Push(21.90);
    dobj->Push(51.90);
    dobj->Push(101.90);

    dobj->Display();

    cout<<"Removed element is:"<<cobj->Pop()<<"\n";
    cout<<"Removed element is:"<<dobj->Pop()<<"\n";

    cout<<"NUMBER of element : "<<cobj->Count()<<"\n";
    cout<<"NUMBER of element : "<<dobj->Count()<<"\n";

    return EXIT_SUCCESS;
}
