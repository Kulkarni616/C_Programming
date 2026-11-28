#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool SearchElement( int Arr[] , int iLength , int iNo)
{
   int iCnt = 0 ,iCount = 0 ;

    for( iCnt = 0 ; iCnt < iLength ; iCnt++)
    {
         if( Arr[iCnt] == iNo)
         {
           iCount++;
           break; //Early exit
         }
         
    }

    if( iCount == 0)
    {
      return false;
    }
    else
    {
      return true;
    }

}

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

 