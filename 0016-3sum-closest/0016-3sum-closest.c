int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
int threeSumClosest(int* nums, int numsSize, int target) {
    int i,l,r,sum=0;
    qsort(nums,numsSize,sizeof(int),compare);
    int closest = nums[0] + nums[1] + nums[2];
    for(i=0;i<numsSize;i++){
        l=i+1;
        r=numsSize-1;
        while(l<r){
            sum=nums[i]+nums[l]+nums[r];
            if(abs(sum-target)<abs(closest-target))
                closest=sum;
            if(sum<target)
                l++;
            else if(sum>target)
                r--;
            else
                return target;
        }
    }
    return closest;
   
}