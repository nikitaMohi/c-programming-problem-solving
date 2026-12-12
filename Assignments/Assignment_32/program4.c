/*
  Recursive program

 OUTPUT : A    B    C   D   E   F   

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
    static char ch = 'A';
    if(ch <= 'F')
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