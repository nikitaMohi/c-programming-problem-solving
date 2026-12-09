/*
    Input : N : 7
            Elements : 85   66  3   80  93  88  90


    Output :  1 (4-3)        

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Frequency
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   return difference between frequency of even and odd Number
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int EvenCount = 0;
    int OddCount = 0;

    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            EvenCount++;
        }
        else
        {
            OddCount++;
        }

    }
    return EvenCount - OddCount;
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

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

    iRet = Frequency(p,iSize);

    printf("Result is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;

}
