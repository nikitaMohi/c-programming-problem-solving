/*
    Input : N :  7

            NO:  66 

            Elements : 85   66  3   66  93  88  90


    Output :  1   
    
    Input : N :  6

            NO:  12

            Elements : 85   11  3   15  11  111


    Output :  -1    
    

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   FirstOcc
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Aceept one another number as NO return index of first ocuurance NO
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
////////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo )
        {
           return iCnt;
        }
       
    }
    return -1;
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the Number");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("Enter element : %d",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p,iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");

    }

    else
    {
        printf("First occurance of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;

}
