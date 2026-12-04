class Solution {
public:
    int uniquePaths(int m, int n) {
        long long a=1,b=1;
        int i=max(m,n);
        while(i<m+n-1){
            a*=i;
            a/=b;
            b++;
            i++;
        }
        return a;
    }
};