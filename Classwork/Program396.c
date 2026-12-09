#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool CheckPalindrome( int Arr[] , int iLength)
{  
    int iStart = 0 , iEnd = 0 ;
    bool bFlag = false;
    
    iStart = 0;
    iEnd = iLength - 1;
    bFlag = true;
   
    for( iStart = 0 ; iStart <= iEnd ; iStart++, iEnd --)
    {  
       if(Arr[iStart] != Arr[iEnd])
       {
          bFlag = false;
       }
        

    }

    return bFlag;
   
    //use while loop
}

//Time complexcity = O(N/2)->worst
int main()
{   
   int iSize = 0 , iCnt = 0 ,iValue = 0 ;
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
   
  bRet =  CheckPalindrome(ptr , iSize);
  
  if( bRet == true)
  {
      printf("Array is Palindrome \n"); 
  }
  else
  {
      printf("Array is Not Palindrome \n"); 

  }

   //function call
   free(ptr);

   return EXIT_SUCCESS;
}

 