class Solution {
public:
    int smallestNumber(int n, int t) {
       
       int num=n;
       while(num>=n){
        int pro=1;
        int r=num;
        while(r>0){
            pro*=r%10;
            r=r/10;
        }
        if(pro%t==0){
            return num;
        }
        num++;
       }
       return 0; 
    }
};