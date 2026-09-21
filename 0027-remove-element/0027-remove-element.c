int removeElement(int* nums, int numsSize, int val) {
    int k=0,i=0;
    for(i=0;i<numsSize;i++){
        if(nums[i]==val)
            continue;
        else{
            nums[k++]=nums[i];
        }
    }
    return k;
}