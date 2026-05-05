#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i,j;
    int *return1 = (int*) malloc(numsSize*(sizeof(int)));
    
    if(return1 == NULL || numsSize < 2 || nums == NULL) 
    {
        *returnSize = 0;
        return NULL;
    }
    for(i = 0;i < numsSize; i++)
    {
        for(j = i + 1; j< numsSize; j++)
        {
            if(nums[i] + nums[j] == target) 
            {
                *returnSize = 2;
                return1[0] = i;
                return1[1] = j;
                return return1;
            }
        }
    }
    *returnSize = 0;
    free(return1);
    return NULL;
}
int main(){
    int numsSize,target,i;
    printf("Nhap numsSize : ");
    scanf("%d",&numsSize);
    
    int *nums = (int*) malloc(numsSize*sizeof(int));
    int *returnSize = (int*) malloc(2*sizeof(int));
    int *p = NULL;


    for(i = 0;i < numsSize;i++)
    {
        printf("nhap nums[%d] : ",i,nums[i]);
        scanf("%d",&nums[i]);
    }
    printf("Nhap target : ");
    scanf("%d",&target);

    p = twoSum(nums,numsSize,target,returnSize);
    printf("ket qua la : %d & %d",p[0],p[1]);

    return 0;
}