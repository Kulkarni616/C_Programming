#include <stdio.h>
#include <stdlib.h>

void Digits(int Arr[],int iLength)
{
    int iCnt = 0 ;

    for( iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iNo = Arr[iCnt];
        int iCount = 0;

        while(iNo != 0)
        {
           iNo = iNo / 10;
           iCount++;
        }

        if(iCount == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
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

    Digits(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}