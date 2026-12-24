/*
    Question : Write a program which searches the first occurrence of a
               particular element in a singly linear linked list.
               Function should return the position at which it is found.

    Prototype: int SearchFirstOcc(PNODE Head, int no);

    Input    : |10|->|20|->|30|->|40|->|50|->|30|->|70|
    Element  : 30
    Output   : 3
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

int SearchFirstOcc(PNODE head, int iNo)
{
    int iPos = 1;

    while(head != NULL)
    {
        if(head -> Data == iNo)
        {
            return iPos;
        } 
        head = head -> Next;
        iPos ++;
    }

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

    iRet = SearchFirstOcc(First,30);

    printf("first occurance is at position : %d\n ",iRet);

    return EXIT_SUCCESS;
}