class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int a=0,b=0;
        bool x=false;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1 && x==false){
                x=true;
                a=i;
            }
            else if(nums[i]==1){
                b=i;
                if((b-a)<=k){
                    return false;
                }
                a=b;
            }
        }
        return true;
    }
};