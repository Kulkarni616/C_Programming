#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void update( int Arr[] , int iLength)
{  
   int iCnt = 0;

   for( iCnt = 0 ; iCnt < iLength ; iCnt++)
   {
      if( (Arr[iCnt] % 2) == 1)
      {
         Arr[iCnt] = 1;
      }
      else
      {
         Arr[iCnt] = 0;
      }
   }

}

//Time complexcity = O(N/2)->worst
int main()
{   
   int iSize = 0 , iCnt = 0 ,iValue = 0 ;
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
   
   update(ptr , iSize);

   printf("after updatation of Array :\n");
   for( iCnt = 0 ; iCnt < iSize ; iCnt++)
   {
      printf("%d\n",ptr[iCnt]); 
   }


   //function call
   free(ptr);

   return EXIT_SUCCESS;
}

 