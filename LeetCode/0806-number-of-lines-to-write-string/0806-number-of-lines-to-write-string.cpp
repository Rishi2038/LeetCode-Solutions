class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int l=1;       
        int cw=0;
        for(char c:s){
            int w = widths[c-'a'];  
            if(cw+w > 100){ 
                l++;
                cw=w;        
            } 
            else{
                cw+=w;
            }
        }
        
        return {l,cw};
    }
};
