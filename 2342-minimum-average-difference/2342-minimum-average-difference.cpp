class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long a = 0;
        long long b = accumulate(nums.begin(), nums.end(), 0LL);
        long long mindiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            a += nums[i];
            long long leftAvg = a / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (b - a) / (n - i - 1);
            long long avg = abs(leftAvg - rightAvg);

            if (avg < mindiff) {
                mindiff = avg;
                ans = i;
            }
        }
        return ans;
    }
};
