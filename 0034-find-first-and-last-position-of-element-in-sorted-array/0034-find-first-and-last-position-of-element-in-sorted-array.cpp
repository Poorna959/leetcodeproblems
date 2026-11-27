class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty())return {-1,-1};
        int  n = nums.size();
        int  l =0;
        int r= n-1;
        while(l<r){
            int mid = l+(r-l)/2;
            if(nums[mid]>=target){
                r = mid;
            }
            else{
                l = mid+1;
            }
        }
        if(nums[l]!=target)return {-1,-1};
        vector<int> ans(2);
        ans[0] = l;
        r=n-1;
        while(l<r){
            int mid = l+(r-l+1)/2;
            if(nums[mid]<=target){
                l = mid;
            }
            else{
                r= mid-1;
            }
        }
        ans[1] = l;
        return ans;
    }

};