#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Input         : Integer Array, Integer, Integer
// Output        : Integer
// Description   : Accepts an array of integers and
//                 a number, then returns the
//                 frequency of that number in
//                 the array.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Frequency( int Arr[],int iLength , int iNo)
{ 
    int iCnt = 0 , i , iCount = 0 ;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if( (Arr[iCnt] == iNo))
        {
            iCount++;
        }
       
    }

   return iCount; 

}

int main()
{  
    int iSize = 0, iRet = 0 , iCnt = 0 , iValue = 0;
    int *p= NULL;

    printf("Enter number of elements \n");
    scanf("%d",&iSize);

    printf("Enter number to search frequency: \n");
    scanf("%d",&iValue);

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

    iRet = Frequency(p,iSize,iValue);

    printf("Frequency is : %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}