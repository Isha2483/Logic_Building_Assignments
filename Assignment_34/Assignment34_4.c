/* Q4. Write a recursive funstion which accepts number from user and return its Factorial.
Input : 5
Output: 120
*/

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;

    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Fact(iNo);
    }
    return iSum;
}


int main()
{
    int iRet = 0;
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}