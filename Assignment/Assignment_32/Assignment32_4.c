#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays uppercase characters
//                 from A to F using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display()
{
    static char ch = 'A';

    if( ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{  
    Display();

    return EXIT_SUCCESS;
}