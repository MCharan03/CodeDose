/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 void backtrack(char *str,int pos,int open,int close,int n,char ***res,int *count,int *size){
    if(open==n && close==n){
        
        if (*count==*size){
            (*size)*=2;
            *res = realloc(*res, (*size) * sizeof(char *));
        }
        (*res)[*count] = malloc((2*n+1)* sizeof(char));
        for(int i=0;i<2*n;i++)
            (*res)[*count][i]=str[i];
        (*res)[(*count)++][2*n]='\0';
        return;
    }
    if(open<n){
        str[pos]='(';
        backtrack(str,pos+1,open+1,close,n,res,count,size);
    }
    if(close<open){
        str[pos]=')';
        backtrack(str,pos+1,open,close+1,n,res,count,size);
    }
}
char** generateParenthesis(int n, int* returnSize) {
    int open=0,close=0,size=10,count=0,pos=0;
    char **res=malloc(size*sizeof(char*));
    char str[2*n+1];
    backtrack(str,pos,open,close,n,&res,&count,&size);
    *returnSize = count;
    return res;
}