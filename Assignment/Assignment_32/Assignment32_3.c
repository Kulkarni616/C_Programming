#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays numbers from 5 to 1
//                 using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display()
{
    static int iNo = 5;

    if( iNo >= 1)
    {
        printf("%d\t",iNo);
        iNo--;
        Display();
    }
}

int main()
{  
    Display();

    return EXIT_SUCCESS;
}