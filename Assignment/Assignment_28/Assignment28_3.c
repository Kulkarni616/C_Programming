#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer Array, Integer
// Output        : Void
// Description   : Accepts an array of integers and
//                 displays all elements which are
//                 divisible by both 5 and 2.
// Date          : 01/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display( int Arr[],int iLength)
{ 
    int iCnt = 0 ;
    
    printf("Output is :\n");
    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
        if( ((Arr[iCnt] % 5) == 0) && ((Arr[iCnt] % 2) == 0) )
        {
            printf("%d\t", Arr[iCnt]);
        }
    }

    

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

    Display(p,iSize);

    free(p);

    return EXIT_SUCCESS;
}