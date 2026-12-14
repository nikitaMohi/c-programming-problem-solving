/*
  Recursive program
Input : 523

OUTPUT : 30

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Mult
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept Number return Muls
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Mult(int iNo)
{
    
    static int iMul = 1;
   
    if(iNo != 0)
    {
        
        iMul = iMul * (iNo % 10);

        iNo = iNo / 10;
        
        Mult(iNo);
        
    }
    return iMul;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}