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

int main()
{
    PNODE head=NULL;
    PNODE tail=NULL;

    return EXIT_SUCCESS;
}