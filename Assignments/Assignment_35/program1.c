/*
  Recursive program
Input : 523

OUTPUT : 30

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

int WhiteSpace(char *str)
{
    
    static int iCnt = 0;;
   
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
      WhiteSpace(str +1);  
        
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[30];

    printf("Enter string\n");
    scanf("%s",arr);

    iRet = WhiteSpace(arr);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}