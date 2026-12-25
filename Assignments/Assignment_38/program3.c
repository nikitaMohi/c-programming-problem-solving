/*
    Question : Write a program which display product of all digits of all  element from singly linear linked list.
               

    Prototype: void DisplayProduct(PNODE Head);

    Input    : |11|->|20|->|32|->|41|
    
    Output   : 1    2   6   4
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

void DisplayProduct(PNODE head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMult = 1;

    while(head != NULL)
    {
        iNo = head->Data;
        iMult = 1;                  

        while(iNo > 0)
        {
            iDigit = iNo % 10;
            if(iDigit != 0)         
            {
                iMult = iMult * iDigit;
            }
            
            iNo = iNo / 10;
        }

        if(head->Data == 0)
        {
            iMult = 0;
        }

        printf("%d\t", iMult);
        head = head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,414);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
 
   
    Display(First);

    DisplayProduct(First);

  

    return EXIT_SUCCESS;
}