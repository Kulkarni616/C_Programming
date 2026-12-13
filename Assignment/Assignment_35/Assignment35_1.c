#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////
//
// Function Name : WhiteSpace
// Input         : String
// Output        : Integer
// Description   : Accepts a string and returns
//                 the count of white spaces
//                 present in the string using
//                 recursion.
// Date          : 13/12/2026
// Author        : Snehal Sunil Kulkarni
//
///////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if( *str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

         str++;
         WhiteSpace(str);
    }

    return iCount;

}

int main()
{
   char arr[20];
   int iRet = 0;

   printf("Enter the String :\n");
   scanf("%[^'\n']s",arr);

   iRet = WhiteSpace(arr);

   printf("%d",iRet);

   return EXIT_SUCCESS;

}