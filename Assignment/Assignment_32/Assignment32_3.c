#include <stdio.h>
#include <stdlib.h>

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