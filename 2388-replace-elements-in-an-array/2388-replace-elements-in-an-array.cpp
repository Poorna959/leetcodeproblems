class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>memo;
        int n = nums.size();
        int total = 0;
        int i=0;
        while(total<operations.size() && i<n){
            memo[nums[i]]=i;
            if(operations[total][0]==nums[i]){
                nums[i]=operations[total][1];
                memo[operations[total][1]]=i;
                total++;
            }
            i++;
        }
        while(total<operations.size()){
            int ind = memo[operations[total][0]];
            nums[ind]=operations[total][1];
            memo[operations[total][1]]=ind;
            total++;
        }
        return nums;
    }
};