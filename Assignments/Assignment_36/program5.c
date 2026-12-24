/*
    Question : Write a program which returns smallest elements from a singly linear linked list.

    Input    : |110|->|230|->|20|->|240|->|640|
    Output   : 20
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

int Minimum(PNODE head)
{
    int iMin = 0;

    iMin = head -> Data;

    while(head != NULL)
    {
        if(head -> Data < iMin)
        {
           iMin = head -> Data;
        }
        head = head -> Next;
        
    }
    return iMin;
    

}
int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First,640);
    InsertFirst(&First,240);
    InsertFirst(&First,20);
    InsertFirst(&First,230);
    InsertFirst(&First,110);
    
    Display(First);

    iRet = Minimum(First);

    printf("smallest Element is : %d\n ",iRet);

    return EXIT_SUCCESS;
}