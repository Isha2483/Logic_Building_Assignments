/*Q4. Accept N numbers from user and return frequency of 11 form it.
    Input : N : 6
    Elements: 85 66 3 80 93 88 
    Output: 0
 */


#include<stdio.h>
#include<stdlib.h>


int Frequency(int Arr[], int iLength)
{
   int iCnt = 0;
   int iCount = 0;
   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
   }
   return iCount;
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

    iRet = Frequency(ptr,iSize);
    printf("Frequency of 11 is: %d\n",iRet);

  
    free(ptr);

    return EXIT_SUCCESS;}