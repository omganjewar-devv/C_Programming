#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = NULL ;
    int iSize = 0 , iCnt = 0;

    printf("ENter number of elements you want : \n");
    scanf("%d",&iSize);

    //step 1 = allocate the memory
    ptr = (int *)malloc(sizeof(int) * 5);

    //step 2 = use the memory
    printf("Enter the elements  : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&(ptr[iCnt]));
    }

    printf("Elements of the array are  : \n");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
    
    //step 3 = free the memory 
    free(ptr);
     
    return EXIT_SUCCESS;
}
