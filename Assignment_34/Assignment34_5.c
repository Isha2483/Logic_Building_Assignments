/* Q5. Write a recursive funstion which accepts number from user and return its product of digits.
Input : 5
Output: 120
*/

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iProd = 1;
    int iDigit = 0;

    if(iNo == 0)
    {
        return 0;
    }
    iDigit = iNo % 10;
    iProd = iProd * iDigit;
    iNo = iNo / 10;
    Mult(iNo);

    return iProd;

}


int main()
{
    int iRet = 0;
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}