class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int ans=0;
        bool a=false;
        for(int val:nums){
            ans=ans^val;
            if(val!=0){
                a=true;
            }
        }
        if(ans!=0){
            return nums.size();
        }
        if(a){
            return nums.size()-1;
        }
        return 0;
    }
};