double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int i=0,j=0,k=0,add[nums1Size+nums2Size];
    double median=0;
    while(i<nums1Size && j<nums2Size){
        if(nums1[i]<nums2[j]){
            add[k]=nums1[i];
            i++;
        }else{
            add[k]=nums2[j];
            j++;
        }
        k++;
    }
    while(i<nums1Size){
        add[k]=nums1[i];
        i++;
        k++;
    }
    while(j<nums2Size){
        add[k]=nums2[j];
        j++;
        k++;
    }
    int n = nums1Size + nums2Size;
    if(n%2!=0){
        median=add[n/2];
    }else{
        median = ((double)add[n/2-1]+(double)add[n/2 ])/2;
    }   
    return median; 
}