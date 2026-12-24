/*
    Question : Write a program which searches the last occurrence of a
               particular element in a singly linear linked list.
               Function should return the position at which it is found.

    Prototype: int SearchLastOcc(PNODE Head, int no);

    Input    : |10|->|20|->|30|->|40|->|50|->|30|->|70|
    Element  : 30
    Output   : 6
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

int SearchLastOcc(PNODE head, int iNo)
{
    int iPos = 1;
    int iLast = -1;

    while(head != NULL)
    {
        if(head -> Data == iNo)
        {
            iLast = iPos;
        } 
        head = head -> Next;
        iPos ++;
    }
    return iLast;

}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,70);
    InsertFirst(&First,30);
    InsertFirst(&First,50);
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);
    

    Display(First);

    iRet = SearchLastOcc(First,30);

    printf("Last occurance is at position : %d\n ",iRet);

    return EXIT_SUCCESS;
}