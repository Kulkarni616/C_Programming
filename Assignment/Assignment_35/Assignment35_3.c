#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : Small
// Input         : String
// Output        : Integer
// Description   : Accepts a string and returns
//                 the count of lowercase
//                 characters present in the
//                 string using recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int Small(char *str)
{  
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        { 
            iCount++;
        }
        str++;
        Small(str);
    }

    return iCount;
}

int main()
{
   char arr[20];
   int iRet = 0;

   printf("Enter the String :\n");
   scanf("%[^'\n']s",arr);

   iRet = Small(arr);

   printf("%d",iRet);

   return EXIT_SUCCESS;

}