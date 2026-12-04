class Solution {
public:
    bool checkDivisibility(int n) {
      int sum=0,a=n;
       int pro=1;
        while(n>0){
            int r=n%10;
            sum+=r;
            pro*=r;
            n=n/10;
        }
        int j=sum+pro;
        if(a%j==0){
           return true; 
        }
        else{
            return false;
        }
    }
};