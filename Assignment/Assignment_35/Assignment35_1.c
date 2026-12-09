#include <stdio.h>
#include <stdlib.h>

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