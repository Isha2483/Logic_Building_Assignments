/*Q4. Accept N numbers from user and accept range, Display all elements from that range.
    Input : N : 6
            Start : 60
            End : 90
    Elements: 85 66 3 76 93 88 

    Output: 85 66 76 88 
 */

 #include<stdio.h>
 #include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d ",Arr[iCnt]);
        }
    }
}

 int main()
 {
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    int *ptr = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    printf("Enter starting: ");
    scanf("%d",&iValue1);

    printf("Enter ending point: ");
    scanf("%d",&iValue2);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements: \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Range(ptr,iSize,iValue1,iValue2);

    free(ptr);


    return EXIT_SUCCESS;
 }