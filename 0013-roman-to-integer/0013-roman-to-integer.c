int val(char c){
    int value;
    switch(c){
        case 'I':return 1;
        case 'V':return 5;
        case 'X':return 10;
        case 'L':return 50;
        case 'C':return 100;
        case 'D':return 500;
        case 'M':return 1000;            
    }
    return 0;
}
int romanToInt(char* s) {
    int n=strlen(s),i,res=0;
    for(i=0;i<n;i++){
        if(i+1<n && val(s[i])<val(s[i+1])){
            res+=val(s[i+1])-val(s[i]);
            i++;
        }else{
            res+=val(s[i]);
        }
    }
    return res;
}