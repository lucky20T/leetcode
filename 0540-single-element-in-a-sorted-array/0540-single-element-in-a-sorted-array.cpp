class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int st=0,end=nums.size()-1,ans;

        while(st <= end){
            int mid=st+(end-st)/2;

            if((mid == 0 || nums[mid] != nums[mid-1]) &&
                (mid == nums.size()-1 || nums[mid] != nums[mid+1])){
                ans=nums[mid];
                break;
            }

            if(mid%2==0){//go where it matchs
                if(nums[mid]==nums[mid+1]){
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
            else{//go where it dont matchs
                if(nums[mid]==nums[mid-1]){
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
        }
        return ans;
    }
};