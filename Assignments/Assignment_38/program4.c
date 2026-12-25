/*
    Question : Write a program which display smallest digits of all element from singly linear linked list.
               

    Prototype: void DisplaySmall(PNODE Head);

    Input    : |11|->|250|->|532|->|415|
    
    Output   : 1    0   2   1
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

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMin = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMin = 9;

        do                          
        {
            iDigit = iNo % 10;
            if(iDigit < 0)
            {          
                iDigit = -iDigit;
            }
            if(iDigit < iMin)
            {
                iMin = iDigit;
            }
            iNo = iNo / 10;
        } while(iNo != 0);

        printf("%d\t", iMin);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,415);
    InsertFirst(&First,532);
    InsertFirst(&First,450);
    InsertFirst(&First,11);
     
    Display(First);

    DisplaySmall(First);


    return EXIT_SUCCESS;
}