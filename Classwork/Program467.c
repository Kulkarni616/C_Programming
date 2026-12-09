#include <stdio.h>
#include <stdlib.h>

//Input : 4
//output : 24 (1*2*3*4)


int Factorial( int iNo )
{
   
   int iCnt = 0, iSum = 1;

   iCnt = 1 ;

   while(iCnt <= iNo)
   {
        iSum = iSum * iCnt;
        iCnt++;
   }

   return iSum;
   
}

int main()
{   
    int iValue = 0 , iRet = 0;
    
    printf("Enter the number \n");
    scanf("%d",&iValue);
 
    iRet = Factorial(iValue);

    printf("Factorial is :%d\n", iRet);
    
    return EXIT_SUCCESS;
}