class Solution {
public:
    string reverseVowels(string s) {
        vector<int> a;
        for(int i=0;i<s.size();i++){
            if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U'){
                a.push_back(i);
            }
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                a.push_back(i);
            }
        }
        int i=0,j=a.size()-1;
        while(i<j){
            char temp=s[a[i]];
            s[a[i]]=s[a[j]];
            s[a[j]]=temp;
            i++;
            j--;
        }
        return s;
    }
};