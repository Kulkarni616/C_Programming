#include <stdio.h>
#include <stdlib.h>

//Iteration using for
void Display( int iNo )
{
   
   int iCnt = 0;

   iCnt = 1 ;

   while(iCnt <= iNo)
   {
        printf("*\n");
        iCnt++;
   }
   


}

int main()
{   
   // int iValue = 0;
    Display(5);
    printf("End of main..\n");
    return EXIT_SUCCESS;
}