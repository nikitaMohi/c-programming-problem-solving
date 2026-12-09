/*
    Input : N : 6

            NO:  66

            Elements : 85   66  3   66  93  88  


    Output :  2
    
    Input : N : 6

            NO: 12

            Elements : 85   11  3   15  11  111

    Output : 0        

*/

#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////
//
//   Function Name  :   Frequency
//   Input          :   Integer 
//   output         :   Integer
//   Description    :   Accept one Another Number as NO return frequency of No form it
//   Date           :   09/12/2026
//   Author         :   Nikita Balasaheb Mohite
//
////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength , int iNO)
{
    int iCnt = 0;
    int iCount = 0;

    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNO )
        {
            iCount++;
        }
       
    }
    return iCount;
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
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


    iRet = Frequency(p,iSize,iValue);

    printf("%d", iRet);

    free(p);

    return EXIT_SUCCESS;

}
