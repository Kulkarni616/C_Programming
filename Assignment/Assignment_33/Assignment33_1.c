#include <stdio.h>
#include <stdlib.h>

void Display( int iNo)
{

    if( iNo != 0)
    {
        printf("*\t");
        iNo--;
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