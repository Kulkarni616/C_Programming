#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Difference
// Input         : Integer Array, Integer
// Output        : Integer
// Description   : Accepts an array of integers and
//                 returns the difference between
//                 the largest and smallest element
//                 present in the array.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Difference(int Arr[],int iLength)
{
    int iCnt = 0 , iSmall = Arr[0] , iLarge = Arr[0] , iDiff = 0;

    for( iCnt = 0; iCnt < iLength; iCnt++)
    {
        if( Arr[iCnt] < iSmall )
        {
          iSmall = Arr[iCnt] ;
        }

        if( Arr[iCnt] > iLarge )
        {
          iLarge = Arr[iCnt] ;
        }
    }
    
    printf("Large number is : %d\n",iLarge);
    printf("Small Number is : %d\n",iSmall);

    iDiff = iLarge - iSmall;
    return iDiff;

}

int main()
{  
    int iSize = 0 , iRet = 0, iCnt = 0;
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

    iRet = Difference(p,iSize);

    printf("Difference is : %d \n",iRet);

    free(p);

    return EXIT_SUCCESS;
}