class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size();
        int idxMin=0,idxMax=0;
        for (int i=1;i<n;i++){
            if(nums[i]<nums[idxMin]) idxMin=i;
            if(nums[i]>nums[idxMax]) idxMax=i;
        }
        if(idxMin>idxMax) swap(idxMin,idxMax);
        int left=idxMax+1;               
        int right=n-idxMin;              
        int both=(idxMin+1)+(n-idxMax); 
        return min({left, right, both});
    }
};
