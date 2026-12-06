class Solution {
public:
    int findComplement(int num) {
        vector<int> a;
        while(num>0){
            int r=num%2;
            a.push_back(r);
            num/=2;
        }
        reverse(a.begin(),a.end());
        for(int i=0;i<a.size();i++){
            if(a[i]==0){
                a[i]=1;
            }
            else{
                a[i]=0;
            }
        }
        num=0;
        long long k=1;
        for(int i=a.size()-1;i>=0;i--){
            num=num+a[i]*k;
            k*=2;
        }
        return num;
    }
};