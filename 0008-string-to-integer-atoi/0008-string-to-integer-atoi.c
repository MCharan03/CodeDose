int myAtoi(char* s) {
    int n=strlen(s);
    int res=0,sign=1,i=0;
        while(s[i]==' '){
            i++;
        }if(s[i]=='+'){
            sign=1;
            i++;
        }else if(s[i]=='-'){
            sign= -1;
            i++;
        }while(isdigit(s[i])){
            if (res > INT_MAX / 10 || (res  ==INT_MAX/10 && (s[i]-'0')>7)){
                if(sign==1)
                    return INT_MAX;
                else
                    return INT_MIN;
            }
            res=res*10+(s[i]-'0');
            i++;
        }       
    return sign*res;
}