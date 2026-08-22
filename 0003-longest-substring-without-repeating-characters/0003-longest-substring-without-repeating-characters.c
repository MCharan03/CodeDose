int lengthOfLongestSubstring(char* s) {
    int l=0,r=0;
    int maxlen=0;
    int n = strlen(s);
    int freq[256]={0};
    while(r<n){
        char cur=s[r];
        freq[cur]++;
        while(freq[cur]>1){
            freq[s[l]]--;
            l++; 
        }
        if(r-l+1>maxlen){
            maxlen=r-l+1;
        }
        r++;
    }
    return maxlen;
}