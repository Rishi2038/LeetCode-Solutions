class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> a;
        int min=nums[0],max=nums[nums.size()-1],j=0;
        for(int i=min;i<max && j<nums.size();i++){
            if(i!=nums[j]){
                a.push_back(i);
            }
            else{
                j++;
            }
        }
        return a;
    }
};