#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Sum
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 the summation of its digits
//                 using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iSum = 0;
    int iDigit = 0;

    if( iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10 ;
        Sum(iNo);
    }

    return iSum;

}

int main()
{   
    int iValue = 0 , iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}