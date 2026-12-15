/*Q4. Write a recursive program which display below pattern.
Input : 6
Output : A  B   C   D   E   F
*/

#include<stdio.h>   
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'A';

    if(iNo >= 1)
    {
        printf("%c\t",ch);
        ch++;
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;

}