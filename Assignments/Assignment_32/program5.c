/*
  Recursive program

 OUTPUT :a  b   c   d   e   f  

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
    static char ch = 'a';
    if(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}