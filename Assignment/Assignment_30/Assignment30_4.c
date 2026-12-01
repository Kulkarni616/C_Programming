#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Range
// Input         : Integer Array, Integer,
//                 Integer, Integer
// Output        : Void
// Description   : Accepts an array of integers and a
//                 range, then displays all elements
//                 that lie between the specified
//                 starting and ending points.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Range( int Arr[] , int iLength , int iStart , int iEnd)
{
    int iCnt = 0;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
         if( (Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd)  )
         {
            printf("%d\t",Arr[iCnt]);
         }
    }

}

   

int main()
{
    int iSize = 0,iCnt = 0,iValue1 = 0 , iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the Starting point : \n");
    scanf("%d",&iValue1);

    printf("Enter the Ending point : \n");
    scanf("%d",&iValue2);

    p =(int *)malloc(iSize*sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements :\n",iSize);

    for( iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;
}