/*
    Question : Write a program which display all elemenst which are perfect from singly linear linked list.
               

    Prototype: int DisplayPrime(PNODE Head);

    Input    : |11|->|20|->|17|->|41|->|22|->|89|
    
    Output   : 11   17  41  89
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

int DisplayPrime(PNODE head)
{
    int i = 0;
    int iFlag = 1;

    while(head != NULL)
    {
        iFlag = 1;
        
        for(i = 2; i <= head->Data/2; i++)
        {
            if(head->Data % i == 0)
            {
                iFlag = 0;
                break;
            }
    
        }
        if(iFlag == 1 && head ->Data>1)
        {
            printf("%d\t",head->Data);
        }
         head = head -> Next;
    
    }
    printf("\n");
   
    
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

   DisplayPrime(First);

    return EXIT_SUCCESS;
}