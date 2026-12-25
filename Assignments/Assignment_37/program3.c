/*
    Question : Write a program which returns addition from singly linear linked list.
               

    Prototype: int AdditionEven(PNODE Head);

    Input    : |11|->|20|->|32|->|41|
    
    Output   : 52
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

int AdditionEven(PNODE head)
{
   int i = 0;
   int iSum = 0;

   while(head != NULL)
   {
     for(i = 1; i<= head-> Data; i++)
     {
        if(head->Data % 2 == 0)
        {
            iSum = iSum + i;
            
        }
     }
     head = head -> Next;
   }
   return iSum;
}    
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);
   
    Display(First);

   iRet = AdditionEven(First);

   printf("Addition of Even Numbers : %d\n",iRet);

    return EXIT_SUCCESS;
}