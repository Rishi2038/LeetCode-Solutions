class Solution {
public:
    string modifyString(string s) {
        string ans;
        for (int i=0;i<s.size();i++) {
            if(s[i]=='?'){
                for(char ch='a';ch<='c';ch++){
                    if((i>0 && ans.back()==ch) || (i<s.size()-1 && s[i+1]==ch)){
                        continue;
                    }
                    ans.push_back(ch);
                    break;
                }
            } 
            else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};
