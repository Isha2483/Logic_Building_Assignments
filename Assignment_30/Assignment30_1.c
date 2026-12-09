/*Q1. Accept N numbers from user and accept one another number as NO, check whether NO is present or not.
    Input : N : 6
            NO : 66
    Elements: 85 66 3 66 93 88 
    Output: TRUE
 */

 #include<stdio.h>
 #include<stdlib.h>

 #define TRUE 1
 #define FALSE 0

 typedef int BOOL;

 BOOL Check(int Arr[], int iLength, int iNo)
 {
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }
    return FALSE;
 }

 int main()
 {
    int iSize = 0, iCnt = 0, iValue = 0;
    BOOL bRet = FALSE;

    int *ptr = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    printf("Enter the number: ");
    scanf("%d",&iValue);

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

    bRet = Check(ptr, iSize, iValue);
    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }

    free(ptr);


    return EXIT_SUCCESS;
 }