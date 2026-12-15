/* Q5.Write a recursive program which accepts number from user and return reverse number.
Input : 523
Output : 325
*/

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;
    if(iNo == 0)
    {
        return 0;
    }
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo / 10;
        Reverse(iNo);
    }
    return iRev;
}

int main()
{
    int iRet = 0;
    int iValue = 0;
    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
