#include <stdio.h>
#include <stdlib.h>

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