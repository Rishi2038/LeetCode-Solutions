class Solution {
public:
    int integerBreak(int n) {
        if(n==2){
            return 1;
        }
        if(n==3){
            return 2;
        }
        int c=n/3;
        int r=n%3;
        if(r==0){
            return pow(3,c);
        }
        else if(r==1){
            return pow(3,c-1)*4;
        }
        else{
            return pow(3,c)*2;
        }
    }
};