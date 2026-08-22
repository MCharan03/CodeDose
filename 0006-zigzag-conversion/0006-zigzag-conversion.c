char* convert(char* s, int numRows) {
    if (numRows == 1)
    return s;
    int n=strlen(s);
   char arr[numRows][n+1];
   int row=0,i=0,dir=1,pos[numRows];
   for(int i = 0; i < numRows; i++)
        arr[i][0] = '\0';
    for(int i = 0; i < numRows; i++)
    pos[i] = 0;
   for(i=0;i<n;i++){
    arr[row][pos[row]] = s[i];
    pos[row]++;
    arr[row][pos[row]] = '\0';
    if(row==0 && row<numRows)
      dir=1;
    else if(row==numRows-1 && row>0)
      dir=-1;
    row+=dir;
   }
    char *res = (char *)malloc((n + 1)*sizeof(char));
    res[0] = '\0';

    for (i = 0; i < numRows; i++)
        strcat(res, arr[i]);

    return res;

}