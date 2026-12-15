/*
  Recursive program
Input : 87983

OUTPUT : 38978

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Reverse
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept NO return reverse digit
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    
    static int iRev = 0;
   
    if(iNo != 0)
    {
     iRev = (iRev * 10) + (iNo % 10);

        iNo = iNo / 10;

        Reverse(iNo);
    }

    return iRev;
}

int main()
{
    int iRet = 0;
    int iVlaue = 0;

    printf("Enter Number\n");
    scanf(" %d",&iVlaue);

    iRet = Reverse(iVlaue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}