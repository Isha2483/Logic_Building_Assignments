/*Q5. Accept N numbers from user return product of all odd elements.
    Input : N : 6
           
    Elements: 15 66 3 70 10 88 

    Output: 45

    Input : N : 6
           
    Elements: 44 66 72 70 0 88

    Output: 0
 */

 #include<stdio.h>
 #include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iProd = 1;
    int iFlag = 0;
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iProd = iProd * Arr[iCnt];
            iFlag = 1;
        }
    }
    if(iFlag == 0)
    {
        return 0;
    }
    return iProd;
}

 int main()
 {
    int iSize = 0, iCnt = 0;
    int iRet = 0;

    int *ptr = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    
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

    iRet = Product(ptr, iSize);
    printf("Product is %d ",iRet);

    free(ptr);


    return EXIT_SUCCESS;
 }