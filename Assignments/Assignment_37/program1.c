/*
    Question : Write a program which display all elemenst which are perfect from singly linear linked list.
               

    Prototype: int DisplayPerfect(PNODE Head);

    Input    : |11|->|28|->|17|->|41|->|6|->|89|
    
    Output   : 6    28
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

int DisplayPerfect(PNODE head)
{
    int i = 0;
    int iSum = 0;

    while(head != NULL)
    {
        iSum = 0;

        for(i = 1; i <= head->Data/2; i++)
        {
            if(head->Data % i == 0)
            {
                iSum = iSum + i;
            }
        }
        if(head->Data > 0 && iSum == head->Data)
        {
            printf(" perfect Number is :%d\n",head->Data);
        }
        head = head->Next;
    }
    printf("\n");
}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,11);
    InsertFirst(&First,28);
    InsertFirst(&First,17);
    InsertFirst(&First,41);
    InsertFirst(&First,6);
    InsertFirst(&First,89);
   
    Display(First);

    DisplayPerfect(First);


    return EXIT_SUCCESS;
}