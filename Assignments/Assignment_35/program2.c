/*
  Recursive program
Input : 87983

OUTPUT : 9

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Max
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept NO return largest digit
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    
    static int iMax = 0;
   
    if(iNo != 0)
    {
        if((iNo % 10) > iMax)
        {
            iMax = iNo % 10;
        }
        iNo = iNo /10;
        
      Max(iNO);  
        
    }
    return iMax;
}

int main()
{
    int iRet = 0;
    int iVlaue = 0;

    printf("Enter Number\n");
    scanf(" %d",&iVlaue);

    iRet = Max(iVlaue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}