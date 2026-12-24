/*
    Question : Write a program which returns the addition of all
               elements from a singly linear linked list.

    Input    : |10|->|20|->|30|->|40|
    Output   : 100
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn =(PNODE)malloc(sizeof(NODE));

    newn -> Next = NULL;
    newn -> Data = iNo;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> Next = *head;
        *head = newn;
    }
}

void Display(PNODE head)
{
    printf("Number of Elemnets are:");
    while(head != NULL)
    {
        printf(" | %d | ->",head -> Data);
        head = head -> Next;
    }
    printf("NULL\n");
}

int Addition(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        iSum = iSum + head -> Data;
        head = head -> Next;
        
    }
    return iSum;

}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);
    

    Display(First);

    iRet = Addition(First);

    printf("Last occurance is at position : %d\n ",iRet);

    return EXIT_SUCCESS;
}