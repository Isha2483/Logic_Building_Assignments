/*Q3. Accept N numbers from user and accept one another number as NO, and return index of last occurrence of that NO.
    Input : N : 6
            NO : 66
    Elements: 85 66 3 66 93 88 
    Output: 3
 */

 #include<stdio.h>
 #include<stdlib.h>


int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;  
        }
    }
    return -1;
}

 int main()
 {
    int iSize = 0, iCnt = 0, iValue = 0;
    int iRet = 0;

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

    iRet = LastOcc(ptr,iSize,iValue);
    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("Last occurrence of number is : %d",iRet);
    }


    free(ptr);


    return EXIT_SUCCESS;
 }