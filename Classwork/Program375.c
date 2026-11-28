#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Bidirectional Search

bool SearchElement( int Arr[] , int iLength , int iNo)
{
   int iStart = 0 , iEnd = 0;
   bool bFlag = false;

   
   iStart = 0 ;
   iEnd = iLength - 1 ;   //imp

   while(iStart < iEnd)
   {
         if( (Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
         {
           bFlag = true; 
           break; //Early exit
         }

         iStart++;
         iEnd--;
   }
   

    return bFlag;
}

//Time complexcity = O(N/2)->worst
int main()
{   
   int iSize = 0 , iCnt = 0 ,iValue = 0;
   int *ptr = NULL ;
   bool bRet = false;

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
   
   printf("Enter the number the you want to search :\n");
   scanf("%d",&iValue);

   bRet = SearchElement(ptr,iSize,iValue);

   if( bRet == true)
   {
         printf("elements is present\n");

   }
   else
   {
         printf("elements is Not present\n");

   }


   //function call
   free(ptr);

   return EXIT_SUCCESS;
}

 