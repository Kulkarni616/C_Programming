#include <stdio.h>
#include <stdlib.h>

int Maximum(int Arr[],int iLength)
{
    int iCnt = 0 , iLarge = Arr[0];

    for( iCnt = 0; iCnt < iLength; iCnt++)
    {
        if( Arr[iCnt] > iLarge)
        {
          iLarge = Arr[iCnt] ;
        }
    }

    return iLarge;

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

    iRet = Maximum(p,iSize);

    printf("Largest Number is : %d \n",iRet);

    free(p);

    return EXIT_SUCCESS;
}