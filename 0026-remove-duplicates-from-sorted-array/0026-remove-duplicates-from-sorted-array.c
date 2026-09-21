int removeDuplicates(int* nums, int numsSize) {
    int k=1,i=0;
    for(i=1;i<numsSize;i++){
        if(nums[k-1]==nums[i])
            continue;
        else{
            nums[k++]=nums[i];
        }
    }
    return k;
}