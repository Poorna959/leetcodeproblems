class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        auto range =equal_range(nums.begin(),nums.end(),target);
        return range.first -nums.begin();
    }
};