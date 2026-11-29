#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define TRUE  1
#define FALSE 0

typedef int BOOL;

BOOL Check( int Arr[] , int iLength)
{
    int iCnt = 0;
    bool bFlag = false;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
           bFlag = true;
        }
    }

    return bFlag;
}

int main()
{
    int iSize = 0, iRet = 0 , iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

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

    bRet = Check(p,iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

    free(p);

    return EXIT_SUCCESS;
}