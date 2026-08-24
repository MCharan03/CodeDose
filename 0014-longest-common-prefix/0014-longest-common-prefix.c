char* longestCommonPrefix(char** strs, int strsSize) {
    char *res=malloc(strlen(strs[0])+1);
    int k=0;
    for(int j=0;j<strlen(strs[0]);j++){
        for(int i=0;i<strsSize;i++){
            if(strs[i][j]!=strs[0][j] || strs[i][j]=='\0'){
                res[k]='\0';
                return res;
            }
        }
        res[k++]=strs[0][j];

    }
    res[k] = '\0';
    return res;
}