class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            int j=0;
            while(nums2[j]!=nums1[i]){
                j++;
            }
            int r=nums1[i];
            j++;
            bool a=true;
            while(j<nums2.size()){
                if(r<nums2[j]){
                    ans.push_back(nums2[j]);
                    a=false;
                    break;
                }
                j++;
            }
            if(a){
                ans.push_back(-1);
            }
        }
        return ans;
    }
};