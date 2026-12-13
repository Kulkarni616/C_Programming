#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Fact
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 its factorial using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Fact(int iNo)
{
    static int iFact = 1;

    if( iNo >= 1)
    { 
        iFact = iFact * iNo;
        iNo--;
        Fact(iNo);
    }

    return iFact;
}

int main()
{   
    int iValue = 0 , iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}