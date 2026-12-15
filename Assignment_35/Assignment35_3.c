/* Q3.Write a recursive program which accepts string from user and count number of small chracters.
Input : HElloWOrlD
Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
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
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%[^\n]s",arr);

    iRet = Small(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
