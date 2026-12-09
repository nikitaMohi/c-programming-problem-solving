 /*
        Input : N :  6
                Elements : 85  66  3   80  93  88

        Output : 80        

*/

#include<stdio.h>
#include<stdlib.h>


///////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Display
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   display Number Divisible by 5 and Even
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
///////////////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf("%d\n",Arr[iCnt]);
        }
        else
        {
            printf("Number is Not DIvisble\n");

        }

    }
    printf("\n");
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
    printf("Enter Element : %d\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enetr element : %d",iCnt+1);
        scanf("%d",&p[iCnt]);

    }
    
    Display(p,iSize);

    free(p);
    
    return EXIT_SUCCESS;
}