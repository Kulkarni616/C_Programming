#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Max
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 the largest digit from the
//                 number using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Max ( int iNo)
{
    static int iMax = 0;
    int iDigits = 0;

    if( iNo != 0)
    {
        iDigits = iNo % 10;

        if(iDigits > iMax)
        {
           iMax = iDigits;   
        }
        iNo = iNo /10;
        Max(iNo);
    }

   return iMax;
    
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}