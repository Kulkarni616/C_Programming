#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Mult
// Input         : Integer
// Output        : Integer
// Description   : Accepts a number and returns
//                 the multiplication of its digits
//                 using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Mult(int iNo)
{
    static int iProduct = 1;
    int iDigit = 0;

    if( iNo != 0)
    {
        iDigit = iNo % 10;
        iProduct = iProduct * iDigit;
        iNo = iNo / 10 ;
        Mult(iNo);
    }

    return iProduct;

}

int main()
{   
    int iValue = 0 , iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}