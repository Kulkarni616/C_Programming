#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : FirstOcc
// Input         : Integer Array, Integer, Integer
// Output        : Integer
// Description   : Accepts an array of integers and a
//                 number, then returns the index of
//                 the first occurrence of that
//                 number in the array.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int FirstOcc( int Arr[] , int iLength , int iNo)
{
    int iCnt = 0;
    int iFlag = 0;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
           iFlag = 1;
           break;
        }
    }

    if(iFlag == 1)
    {
        return iCnt;
    }
    else
    {
        return -1;
    }
}

int main()
{
    int iSize = 0, iRet = 0 , iCnt = 0 , iValue = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter number you want to search : \n");
    scanf("%d",&iValue);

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

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number %d \n",iRet);
    }
    else
    {
        printf("First occurrence of number is %d", iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}