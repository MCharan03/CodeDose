bool isPalindrome(int x) {
   int num=x,rev=0;
   if(x<0)
    return false;
   if(x != 0 && x % 10 == 0)
    return false;
   while(num>rev){
    rev=rev*10 + num%10;
    num=num/10;
   }
   return (num==rev || num == rev/10);
}