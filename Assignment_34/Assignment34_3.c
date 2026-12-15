/* Q3. Write a recursive funstion which accepts string from user and count number of characters.
Input : Hello
Output: 5
*/

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;
    if(*str == 0)
    {
        return iCnt;
    }
    iCnt++;
    str++;
    Strlen(str);
}

int main()
{
    int iRet = 0;
    char arr[20];
    
    printf("Enter string : \n");
    scanf("%s", arr);

    iRet = Strlen(arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}