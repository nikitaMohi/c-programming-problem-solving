/*
    Question : Write a program which return second maximum element from singly linear linked list.
               

    Prototype: int SecMaximum(PNODE Head);

    Input    : |110|->|230|->|320|->|240|
    
    Output   : 240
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

int SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecond = 0;

    iMax = head -> Data;

    while(head != NULL)
    {
        if(head -> Data > iMax)
        {
           iSecond = iMax;
           iMax = head ->Data;
        }
        else if(head->Data > iSecond && head->Data != iMax)
        {
            iSecond = head->Data;
        }
        head = head -> Next;
        
    }
    return iSecond;
   
}    
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);
 
   
    Display(First);

   iRet = SecMaximum(First);

   printf("second Maximum Numbers : %d\n",iRet);

    return EXIT_SUCCESS;
}