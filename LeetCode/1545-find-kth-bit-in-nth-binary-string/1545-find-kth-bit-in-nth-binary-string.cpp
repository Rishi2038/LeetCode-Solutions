class Solution {
public:
    char findKthBit(int n, int k) {
        string s;
        s="0";
        for(int i=1;i<n;i++){
            string r=invert(s);
            reverse(r.begin(),r.end());
            s=s+"1"+r;
        }
        return s[k-1];
    }
    string invert(string s){
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                s[i]='0';
            }
            else{
                s[i]='1';
            }
        }
        return s;
    }
};