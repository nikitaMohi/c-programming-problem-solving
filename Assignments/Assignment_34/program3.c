/*
  Recursive program
Input : hello

OUTPUT : 5

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Strlen
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept string return count of string
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    
    static int iCnt = 0;
   
    if(*str != '\0')
    {
        
        iCnt ++;
        
        Strlen(str + 1);
        
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string\n");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}