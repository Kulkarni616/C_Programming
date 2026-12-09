#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int Maximum( int Arr[] , int iLength )
{
   int iCnt = 0 ,iMax = 0;

   for( iCnt = 0 , iMax = Arr[0] ; iCnt < iLength ; iCnt++)
   {
      if(Arr[iCnt] > iMax)
      {
         iMax = Arr[iCnt];
      }

   }

   return iMax;

}

int Minimum( int Arr[] , int iLength )
{
   int iCnt = 0 ,iMini = 0;
   
   for( iCnt = 0 , iMini = Arr[0] ; iCnt < iLength ; iCnt++)
   {
      if(Arr[iCnt] < iMini)
      {
         iMini = Arr[iCnt];
      }

   }

   return iMini;

}

void MaxMin(int Arr[], int iLength)
{
   int iMin = 0 , iMax = 0;
   
   iMax = Maximum(Arr , iLength);
   iMin = Minimum(Arr, iLength);

   printf("Minimum elements is : %d\n", iMin);
   printf("Maximum elements is : %d\n", iMax);


}

//Time complexcity = O(N/2)->worst
int main()
{   
   int iSize = 0 , iCnt = 0 ,iValue = 0;
   int *ptr = NULL ;
   int iRet = 0;

   printf("Enter the number of elements : \n");
   scanf("%d",&iSize);

   ptr = (int*)malloc(iSize * sizeof(int));

   if(NULL == ptr) 
   {
      printf("Error : Unable to allocate the memory \n");
      return EXIT_FAILURE;
   }

   printf("Enter the elements :\n");
   for( iCnt = 0 ; iCnt < iSize ; iCnt++)
   {
      scanf("%d",&ptr[iCnt]); 
   }
   
   MaxMin(ptr,iSize);
   
   //function call
   free(ptr);

   return EXIT_SUCCESS;
}

 