class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int ans,n=nums.size();

        for(int i=0;i<n-1;i++){
            if(nums[i] > nums[i+1]){
                ans=i;
                break;
            }
        }
        return ans;
    }
};