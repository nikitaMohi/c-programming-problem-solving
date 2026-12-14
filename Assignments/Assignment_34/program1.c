/*
  Recursive program
Input : 5

OUTPUT :5   *   4   *   3   *   2   *   1   *

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Display
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which display patterns
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int i = 0;
    static int flag = 0;

    if(flag == 0)
    {
        i = iNo;
        flag = 1;
    }
    if(i >= 1)
    {
        printf("%d\t*\t",i);
        i--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    Display(iValue);
    
    return EXIT_SUCCESS;
}