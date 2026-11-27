class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // auto range =equal_range(nums.begin(),nums.end(),target);
        // return range.first -nums.begin();
        int n = nums.size();
        int l = 0;
        int r=n-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]==target){return mid;}
            else if(nums[mid]<target){
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return l;
    }
};