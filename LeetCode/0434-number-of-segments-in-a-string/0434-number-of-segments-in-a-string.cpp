class Solution {
public:
    int countSegments(string s) {
        int i=0,j=s.size()-1,count=0;
        if(s.size()==0){
            return 0;
        }
        while(i<s.size() && s[i]==' '){
            i++;
        }
        if(i==s.size()){
            return 0;
        }
        while(j>=0 && s[j]==' '){
            j--;
        }
        if(j<0){
            return 0;
        }
        count=1;
        while(i<j){
            if(s[i]==' '){
                if(i<s.size()-1 && s[i+1]!=' '){
                    count++;
                }
            }
            i++;
        }
        return count;
    }
};