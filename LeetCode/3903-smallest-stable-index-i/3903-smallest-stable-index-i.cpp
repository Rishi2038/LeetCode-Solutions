class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size(),idx=-1,score;
        for(int i=0;i<n;i++){
            int r=Max(nums,i);
            r=r-Min(nums,i);
            if(r<=k){
                return i;
            }
        }
        return -1;

    }
    int Max(const vector<int>& nums,int x){
        int m=nums[0];
        for(int i=1;i<=x;i++){
            if(nums[i]>m){
                m=nums[i];
            }
        }
        return m;
    }
    int Min(const vector<int>& nums,int y){
        int m=nums[y];
        for(int i=y+1;i<nums.size();i++){
            if(nums[i]<m){
                m=nums[i];
            }
        }
        return m;
    }
};