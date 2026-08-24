int min(int a,int b){
    return (a < b) ? a : b;
}
int maxArea(int* height, int heightSize) {
    int l=0,r=heightSize-1,area,width,max=0;
    while(l<r){
        width=r-l;
        area=min(height[l],height[r])*width;
        if(height[l] < height[r])
            l++;
        else
            r--;
        if(max<area)
            max=area;
    }
    return max;
}