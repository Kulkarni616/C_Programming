#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

///////////////////////////////////////////////////////////
//
// Function Name : Check
// Input         : Integer Array, Integer, Integer
// Output        : BOOL
// Description   : Accepts an array of integers and a
//                 number, then checks whether the
//                 given number is present in the
//                 array or not.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

#define TRUE  1
#define FALSE 0

typedef int BOOL;

BOOL Check( int Arr[] , int iLength , int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
           bFlag = true;
        }
    }

    return bFlag;
}

int main()
{
    int iSize = 0, iRet = 0 , iCnt = 0 , iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(p,iSize,iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is Not Present");
    }

    free(p);

    return EXIT_SUCCESS;
}