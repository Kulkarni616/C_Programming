#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays lowercase characters
//                 from a to f using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

void Display()
{
    static char ch = 'a';

    if( ch <= 'f')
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