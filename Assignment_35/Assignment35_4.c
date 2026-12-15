/* Q4.Write a recursive program which accepts number from user and return smallest digit.
Input : 87983
Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iSmall = 9;
    int iDigit = 0;
    if(iNo == 0)
    {
        return 0;
    }
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iSmall)
        {
            iSmall = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iSmall;
}

int main()
{
    int iRet = 0;
    int iValue = 0;
    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
