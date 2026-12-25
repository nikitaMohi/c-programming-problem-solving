/*
    Question : Write a program which Display addition of Digits of element from singly linear linked list.
               

    Prototype: int SumDigit(PNODE Head);

    Input    : |110|->|230|->|320|->|240|->|640|
    
    Output   : 2    5   2   6   10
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

int SumDigit(PNODE head)
{
    int iNo = 0;
    int iSum = 0;
    

    while(head != NULL)
    {
        iNo = head->Data;
        iSum = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }
        while(iNo > 0)
        {
            iSum = iSum +(iNo % 10);
            iNo = iNo / 10;
        }
        printf("%d\t",iSum);
        head = head->Next;
    }
    printf("\n");
    
   
}    
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,640);
    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);
 
   
    Display(First);

    SumDigit(First);


    return EXIT_SUCCESS;
}