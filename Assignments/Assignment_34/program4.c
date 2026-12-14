/*
  Recursive program
Input : 5

OUTPUT : 120

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Fact
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept Number return Factorial
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    
    static int iFact = 1;
   
    if(iNo >= 1)
    {
        
        iFact = iFact * iNo;

        iNo--;
        
        Fact(iNo);
        
    }
    return iFact;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}