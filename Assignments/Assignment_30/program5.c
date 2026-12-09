/*
    Input : N : 6

            Elements : 15   66  3   70  10  88  


    Output :  45
    
    Input : N : 6

            Elements : 44   66  72  70  10  88

    Output :  0     

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Product
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Accept N number from user and return product of all odd elements
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
////////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
     int iProduct = 1;

    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] %2 != 0)
        {
            printf("%d",Arr[iCnt]);
            iProduct = iProduct * Arr[icnt];
        }
       
    }

    return iProduct;
    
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

    printf("Enter number to search\n");
    scanf("%d", &iValue);


    iRet = Product(p,iSize);

    printf("product is %d ", iRet);

    free(p);

    return EXIT_SUCCESS;

}
