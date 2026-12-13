#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 the reverse of that number
//                 using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Reverse ( int iNo)
{
    static int iRev = 0;
    int iDigits = 0;

    if( iNo != 0)
    {
        iDigits = iNo % 10;

        iRev = (iRev * 10)+iDigits;   
        
        iNo = iNo /10;
        Reverse(iNo);
    }

   return iRev;
    
}

int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter the number : \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}