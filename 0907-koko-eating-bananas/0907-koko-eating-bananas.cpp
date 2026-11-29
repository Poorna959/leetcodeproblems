class Solution {
private:
    bool check(vector<int> nums,int k,int hour){
        long long hours = 0;

        for(int pile : nums) {

            hours += (pile + k - 1) / k;

            if(hours > hour) {
                return false;
            }
        }

        return true;

    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l=1;
        int r =*max_element(piles.begin(), piles.end());
        int ans=r;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(check(piles,mid,h)){
                ans = mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};