/*Q1. Accept N numbers from user and return frequency of even numbers.
     Input: N : 6
     Elements: 85 66 3 80 93 88
     Output: 3
 */


#include<stdio.h>
#include<stdlib.h>

int iCountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
    }
    return iEvenCount;
}


int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = iCountEven(ptr,iSize);
    printf("Frequency of even numbers is: %d\n",iRet);
    

    free(ptr);

    return EXIT_SUCCESS;}