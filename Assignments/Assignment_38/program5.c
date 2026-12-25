/*
    Question : Write a program which display largest digits of all element from singly linear linked list.
               

    Prototype: void DisplayLargest(PNODE Head);

    Input    : |11|->|250|->|532|->|419|
    
    Output   : 1    5   5   9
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

void DisplayLargest(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;

        do                          
        {
            iDigit = iNo % 10;
            if(iDigit < 0)
            {          
                iDigit = -iDigit;
            }
            if(iDigit > iMax)
            {
                iMax = iDigit;
            }
            iNo = iNo / 10;
        } while(iNo != 0);

        printf("%d\t", iMax);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,419);
    InsertFirst(&First,532);
    InsertFirst(&First,450);
    InsertFirst(&First,11);
  
    Display(First);

    DisplayLargest(First);


    return EXIT_SUCCESS;
}