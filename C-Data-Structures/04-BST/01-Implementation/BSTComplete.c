/**
 * @file        BinarySearchTree.c
 * @brief       Complete procedural implementation of a Binary Search Tree (BST) in C.
 * @details     Implements iterative insertion (rejecting duplicates), iterative search,
 *              recursive traversals (Inorder, Preorder, Postorder), and node-counting
 *              utilities (Count, CountParent, CountLeaf).
 * @author      Gaurav More
 * @date        2026-12-26
 */

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Insert
//  Description   : Allocates a new node and iteratively inserts it into the BST while rejecting duplicates.
//  Input         : PPNODE first (Address of root pointer), int iNo (Data value to insert)
//  Output        : void
//  Complexity    : Time O(h) avg O(log n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Insert(PPNODE first,int iNo)
{
    PNODE newn=NULL;
    PNODE temp=NULL;

    newn=(PNODE)malloc(sizeof(NODE));

    newn->data=iNo;
    newn->lchild=NULL;
    newn->rchild=NULL;

    if(*first==NULL)            //Tree is Empty
    {
        *first=newn;

    }
    else                        //Tree contains atleast one node
    {
        temp=*first;

        while(1)
        {
            if(iNo==temp->data)         //Duplicate Element
            {
                printf("unable to insert : Duplicate Element");
                free(newn);
                break;
            }
            else if(iNo < temp->data)     //Data is smaller
            {
                if(temp->lchild==NULL)
                {
                    temp->lchild=newn;
                    break;
                }
                temp=temp->lchild;
            }
            else if(iNo > temp->data)       //data is bigger
            {
                if(temp->rchild==NULL)
                {
                    temp->rchild=newn;
                    break;
                }
                temp=temp->rchild;
            }
        }
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Inorder
//  Description   : Recursively traverses the BST in Left-Root-Right order (sorted output) and prints values.
//  Input         : PNODE first (Root pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Inorder(PNODE first)
{
    if(first!=NULL)
    {
        Inorder(first->lchild);
        printf("%d\n",first->data);
        Inorder(first->rchild);
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Preorder
//  Description   : Recursively traverses the BST in Root-Left-Right order and prints node values.
//  Input         : PNODE first (Root pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Preorder(PNODE first)
{
    if(first!=NULL)
    {
        printf("%d\n",first->data);
        Preorder(first->lchild);      
        Preorder(first->rchild);
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Postorder
//  Description   : Recursively traverses the BST in Left-Right-Root order and prints node values.
//  Input         : PNODE first (Root pointer)
//  Output        : void
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

void Postorder(PNODE first)
{
    if(first!=NULL)
    {
        Postorder(first->lchild);       
        Postorder(first->rchild);
        printf("%d\n",first->data);
    }
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Description   : Iteratively searches for a target value in the BST.
//  Input         : PNODE first (Root pointer), int iNo (Target value to search)
//  Output        : bool (true if found, false otherwise)
//  Complexity    : Time O(h) avg O(log n) | Space O(1)
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

bool Search(PNODE first,int iNo)
{
    bool bflag =false;

    while(first!=NULL)
    {
        if(iNo == first ->data)
        {
            bflag=true;
            break;
        }
        else if(iNo < first->data)
        {
            first=first->lchild;
        }
        else if(iNo > first->data)
        {
            first=first->rchild;
        }
        
    }
    return bflag;
}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Recursively counts the total number of nodes in the BST using a static counter.
//  Input         : PNODE first (Root pointer)
//  Output        : int (Total node count)
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int Count(PNODE first)
{
    static int iCount=0;

    if(first!=NULL)
    {
        iCount++;
        Count(first->rchild);
        Count(first->lchild);
    }
    return iCount;

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountParent
//  Description   : Recursively counts internal (parent) nodes that have at least one child.
//  Input         : PNODE first (Root pointer)
//  Output        : int (Total parent node count)
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int CountParent(PNODE first)
{
    static int iCount=0;

    if(first!=NULL)
    {
        if(first->rchild!=NULL||first->lchild!=NULL)
        {
        iCount++;
        CountParent(first->rchild);
        CountParent(first->lchild);
        }
    }

    return iCount;

}

//////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountLeaf
//  Description   : Recursively counts leaf nodes that have no left or right child.
//  Input         : PNODE first (Root pointer)
//  Output        : int (Total leaf node count)
//  Complexity    : Time O(n) | Space O(h) recursion stack
//  Author        : Gaurav More
//  Date          : 2026-12-26
//
//////////////////////////////////////////////////////////////////////////////////////////

int CountLeaf(PNODE first)
{
    static int iCount=0;

    if(first!=NULL)
    {
        if(first->rchild==NULL && first->lchild==NULL)
        {
        iCount++;
        CountLeaf(first->rchild);
        CountLeaf(first->lchild);
        }
    }

    return iCount;

}


int main()
{
    PNODE head=NULL;
    bool bRet=false;
    int iRet=0;

    Insert(&head,21);
    Insert(&head,7);
    Insert(&head,21);
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,51);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);

    printf("\nInorder Display\n");
    Inorder(head);

   iRet=Count(head);
   printf("Number of nodes are:%d\n",iRet);

    iRet=CountParent(head);
    printf("Number of parent nodes are:%d\n",iRet);

    iRet=CountLeaf(head);
    printf("Number of Leaf nodes are:%d\n",iRet);
    

    return EXIT_SUCCESS;
}

