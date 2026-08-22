char* longestPalindrome(char* s) {
    int n = strlen(s);
    int l=0,r=0,i=0,bs=0,cs=0,bl=0,cl=0;
    while(i<n){
            l=i;
            r=i;
            while(l>=0 && r<n && s[l]==s[r]){
            l--,r++;
        }
        cl=r-l-1;
        cs=l+1;
        if(cl>bl){
            bl=cl;
            bs=cs;
        }
            l=i;
            r=i+1;
            while(l>=0 && r<n && s[l]==s[r]){
            l--,r++;
        }
        cl=r-l-1;
        cs=l+1;
        if(cl>bl){
            bl=cl;
            bs=cs;
        }
        i++;
    }
    char *res=malloc((bl+1)*sizeof(char));
    for(i = 0; i < bl; i++){
        res[i] = s[bs + i];
    }
    res[bl]='\0';
    return res;
}