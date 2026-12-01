#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Difference
// Input         : Integer Array, Integer
// Output        : Integer
// Description   : Accepts an array of integers and
//                 returns the difference between the
//                 summation of even elements and
//                 summation of odd elements.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Difference( int Arr[],int iLength)
{ 
    int iCnt = 0 , iEven = 0 , iOdd = 0 , iDiff = 0;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if( (Arr[iCnt] % 2 )== 0)
        {
           iEven = iEven + Arr[iCnt];
        }
        else
        {
           iOdd = iOdd + Arr[iCnt];
        }
    }

    iDiff = iEven - iOdd;
    return iDiff; 

}

int main()
{  
    int iSize = 0, iRet = 0 , iCnt = 0;
    int *p= NULL;

    printf("Enter number of elements \n");
    scanf("%d",&iSize);

    p=( int*)malloc(iSize*sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for( iCnt = 0 ; iCnt < iSize ; iCnt++ )
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Result is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}