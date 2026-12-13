/*
  Recursive program

 OUTPUT : 1    2    3   4   5

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Display
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which display Numbers
//   Date           :   11/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

void Display()
{
    static int i = 0;
    if(i <= 5)
    {
        printf("%d\t",i);
        i++;
        Display();
    }
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}