#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Void
// Description   : Accepts a number and displays
//                 numbers from 1 to N using
//                 recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display( int iNo)
{
    static int iNo1 = 1;

    if( iNo1 <= iNo)
    {
        printf("%d\t",iNo1);
        iNo1++;
        Display(iNo);
    }
}

int main()
{  
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}