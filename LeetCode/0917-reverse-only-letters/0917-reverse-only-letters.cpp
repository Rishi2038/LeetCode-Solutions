class Solution {
public:
    string reverseOnlyLetters(string s) {
        string a="";
        vector<int> b;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z')){
                a+=ch;
                b.push_back(i);
            }
        }
        int i=a.size()-1;
        for(int x:b){
            s[x]=a[i];
            i--;
        }
        return s;
    }
};