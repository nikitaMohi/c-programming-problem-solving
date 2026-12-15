/*
  Recursive program
Input : 87983

OUTPUT : 3

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Min
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept NO return small digit
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    
    static int iMin = 9;
   
    if(iNo != 0)
    {
        if((iNo % 10) < iMin)
        {
            iMin = iNo % 10;
        }
        iNo = iNo /10;
        
      Min(iNo);  
        
    }
    return iMin;
}

int main()
{
    int iRet = 0;
    int iVlaue = 0;

    printf("Enter Number\n");
    scanf(" %d",&iVlaue);

    iRet = Min(iVlaue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}