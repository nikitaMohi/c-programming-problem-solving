/*
  Recursive program
Input : HElloWOrlD

OUTPUT : 5

*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   small
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Recursive program which accept string count number of small character 
//   Date           :   12/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    
    static int iCnt = 0;
   
    if(*str != '\0')
    {
        static int iMin = 9;

        if(*str != '\0')
        {
            if(*str >= '0' && *str <= '9')
            {
                if((*str - '0') < iMin)
                {
                    iMin = *str - '0';
                }
            }

            str++;
            Smalle(str);
        }

     return iMin;   
    }
}

int main()
{
    int iRet = 0;
    char arr[30];

    printf("Enter string\n");
    scanf(" %[^\n]", arr);

    iRet = Small(arr);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}