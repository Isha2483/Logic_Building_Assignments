/* Q3. Accept N numbers from user and return the difference between largest and smallest number.
    Input : N : 6
    Elements : 85 66 3 66 93 88
    Output : 90   (93-3) 
*/

#include<stdio.h>
#include<stdlib.h>

int MaxMinDiff(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = 0;
    int iMin = 0;
    

    for(iCnt = 0, iMax = Arr[0], iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return (iMax - iMin);
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;

    int *ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = MaxMinDiff(ptr, iSize);
    printf("The difference between largest and smallest number is : %d\n",iRet);


    free(ptr);

    return EXIT_SUCCESS;
}