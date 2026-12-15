/* Q2 Write a recursive funstion which accepts number from user and return summation of its digits.
Input : 879
Output: 24
*/

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    int iSum = 0;
    int iDigit = 0;
    if(iNo == 0)
    {
        return 0;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo/10;
        Sum(iNo);
    }
    return iSum;

}

int main()
{
    int iValue = 0;
    int iRet = 0;
    
    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    printf("Summation of digits is : %d\n",iRet);

    return EXIT_SUCCESS;
}