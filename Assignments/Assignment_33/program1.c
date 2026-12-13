/*
  Recursive program

 OUTPUT : *   *   *   *   *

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
   static int i = 0;
    if(i < 5)
    {
        printf("*\t");
        i++;
        Display();
    }
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}