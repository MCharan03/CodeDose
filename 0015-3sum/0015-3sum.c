/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
 int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int i,l,r,sum=0,count=0;
    int capacity = 10;
    qsort(nums,numsSize,sizeof(int),compare);
    int **res = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity* sizeof(int));
    for(i=0;i<numsSize;i++){
        if(i>0 && nums[i]==nums[i-1])
            continue;
        l=i+1;
        r=numsSize-1;
        while(l<r){

            sum=nums[i]+nums[l]+nums[r];
            if(sum<0)
                l++;
            else if(sum>0)
                r--;
            else{
                if (count == capacity) {
    capacity *= 2;

    res = realloc(res, capacity * sizeof(int *));
    *returnColumnSizes =
        realloc(*returnColumnSizes, capacity * sizeof(int));
}
                res[count] = malloc(3 * sizeof(int));
                res[count][0] = nums[i];
                res[count][1] = nums[l];
                res[count][2] = nums[r];
                (*returnColumnSizes)[count] = 3;
                count++;
                while(l<r && nums[l]==nums[l+1]){l++;}
                while(l<r && nums[r]==nums[r-1]){r--;}
                l++,r--;
            }
        }
    }
    *returnSize=count;
    return res;
}