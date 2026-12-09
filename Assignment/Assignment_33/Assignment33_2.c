#include <stdio.h>
#include <stdlib.h>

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