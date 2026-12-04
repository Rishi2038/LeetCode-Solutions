class Solution {
public:
    string baseNeg2(int n) {
        if(n==0){
            return "0";
        }
        string a;
        while(n!=0){
            a+=char((n&1)+'0');
            n=-(n>>1);
        }
        reverse(a.begin(),a.end());
        return a;
    }
};