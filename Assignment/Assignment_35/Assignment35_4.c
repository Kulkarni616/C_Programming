#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Small
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 the smallest digit from the
//                 number using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Small ( int iNo)
{
    static int iSmall = 9;
    int iDigits = 0;

    if( iNo != 0)
    {
        iDigits = iNo % 10;

        if(iDigits < iSmall)
        {
           iSmall = iDigits;   
        }
        iNo = iNo /10;
        Small(iNo);
    }

   return iSmall;
    
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Small(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}