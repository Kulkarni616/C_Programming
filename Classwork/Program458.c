#include <stdio.h>
#include <stdlib.h>

void Display()
{
  
   static int iCnt = 0; //variable is preserverd

   printf("Jay Ganesh...%d\n",iCnt);
   iCnt++;

   Display();


}

int main()
{   
    Display();
    return EXIT_SUCCESS;
}


// .\Myexe > output.txt