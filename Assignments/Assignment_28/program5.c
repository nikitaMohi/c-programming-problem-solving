/*

    Input : N :   6
            Elemnts: 85 66  3   55  93  88

    Output: 66  55  88

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Display
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   display Number Multiplies by 11
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt <= iLength; iCnt++)
    {
        if(Arr[iCnt] % 11 ==0)
        {
            printf("%d\n",Arr[iCnt]);
        }
    }
    printf("\n");
}
int main()
{
    int iSize = 0, iRet = 0, iCnt =0;
    int *p = NULL;

    printf("Enter number of elemnts\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;

    }

    printf("Enter elements %d\n : ", iSize);

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}