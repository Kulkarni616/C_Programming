#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : DigitsSum
// Input         : Integer Array, Integer
// Output        : Void
// Description   : Accepts an array of integers and
//                 displays the sum of digits of
//                 each element from the array.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void DigitsSum(int Arr[],int iLength)
{
    int iCnt = 0 ;

    for( iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iNo = Arr[iCnt];
        int iSum = 0 , iDigit = 0 ;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;    
            iNo = iNo / 10;

        }

        printf("%d\t", iSum);
    }

}

int main()
{  
    int iSize = 0 ,iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0; iCnt< iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    DigitsSum(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}