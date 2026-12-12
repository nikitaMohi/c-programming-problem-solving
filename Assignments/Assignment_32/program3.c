/*
  Recursive program

 OUTPUT : 5    4   3   2   1

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Display
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which display patterns
//   Date           :   11/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

void Display()
{
    static int i = 5;
    if(i >= 1)
    {
        printf("%d\t",i);
        i--;
        Display();
    }
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}