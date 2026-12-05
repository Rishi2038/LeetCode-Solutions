class Solution {
public:
    string resultingString(string s) {
        vector<char> a;
        for(char ch:s){
            if(a.size()>0){
                char r=a[a.size()-1];
                int p=int(r)-int(ch);
                if(abs(p)==1 || abs(p)==25){
                    a.pop_back();
                    continue;
                }
            }
            a.push_back(ch);
        }
        s="";
        for(char ch:a){
            s+=ch;
        }
        return s;
    }
};