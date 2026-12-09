#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void ReverseDisplay( char *str)
{
    int iLength = 0 , iCnt = 0;

    iLength = strlen(str);

    for( iCnt = iLength-1 ; iCnt >= 0 ; iCnt--)
    {
        printf("%c\n",str[iCnt]);
    }


   /* while( *str != '\0')
    {
        printf("%c\n",*str);
        str++;
    }
   */     
}

int main()
{
    char Arr[50] ={'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}