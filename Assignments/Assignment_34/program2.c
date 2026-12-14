/*
  Recursive program
Input : 879

OUTPUT : 24

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Sum
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept number return summation 
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    
    static int isum = 0;
   
    if(iNo != 0)
    {
        isum = isum + (iNo % 10);
        iNo = iNo/10;
        Sum(iNo);
        
    }
    return isum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

   printf("%d",iRet);
    
    return EXIT_SUCCESS;
}