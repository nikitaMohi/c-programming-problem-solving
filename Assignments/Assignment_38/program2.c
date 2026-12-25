/*
    Question : Write a program which reverse each element from singly linear linked list.
               

    Prototype: void DisplayPalindrome(PNODE Head);

    Input    : |11|->|28|->|17|->|414|->|6|->|89|
    
    Output   : 11   6   414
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

void DisplayPalindrome(PNODE head)
{ 
    int Original = 0;
    int iRev = 0;
    int iNo = 0;
    int iDigit = 0;

    while(head != NULL)
    {
        iNo = head->Data;
        Original = head ->Data;
        iRev = 0;

        while(iNo > 0)
        {
            iDigit = 0;

            iDigit = iNo % 10;
            iRev = iRev * 10 + iDigit;
            iNo = iNo / 10;
        }
        if(Original==iRev)
        {
            printf("%d\t",Original);
        }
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

    DisplayPalindrome(First);

  

    return EXIT_SUCCESS;
}