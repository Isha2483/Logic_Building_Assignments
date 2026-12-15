/*Q3. Write a recursive function which displays below pattern.

Output : 5  4   3   2   1

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t",iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}