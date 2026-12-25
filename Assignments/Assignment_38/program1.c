/*
    Question : Write a program which reverse each element from singly linear linked list.
               

    Prototype: int Reverse(PNODE Head);

    Input    : |11|->|28|->|17|->|41|->|6|->|89|
    
    Output   : |89|->|6|->|41|->|17|->|28|->|11|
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

int Reverse(PNODE head)
{
    PNODE Left = head;
    PNODE Right = NULL;     
    PNODE temp = NULL;
    int iData = 0;

    while(Left != NULL && Left != Right)
    {
        temp = Left;
        while(temp->Next != Right) 
        {     
            temp = temp->Next;
        }

        if(temp == Left) 
        {              
            break;
        }

        iData = Left->Data;             
        Left->Data = temp->Data;
        temp->Data = iData;

        Right = temp;
        Left = Left->Next;
    }

    return 0;
}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
 
   
    Display(First);

    Reverse(First);

    Display(First);

    return EXIT_SUCCESS;
}