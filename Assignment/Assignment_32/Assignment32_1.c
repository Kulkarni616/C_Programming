#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays '*' symbol 4 times using
//                 recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display()
{
    static int iNo = 4;

    if( iNo != 0)
    {
        printf("*\t");
        iNo--;
        Display();
    }
}

int main()
{  
    Display();

    return EXIT_SUCCESS;
}