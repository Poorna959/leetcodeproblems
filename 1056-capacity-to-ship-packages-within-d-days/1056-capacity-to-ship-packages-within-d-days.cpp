class Solution {
private:
    bool check(vector<int> &nums,int k,int days){
        int sum=0;
        int d=1;
        for(int i:nums){
            
            if(sum+i>k){
                sum=i;
                d++;
            }
            else{
                sum+=i;
            }
            if(d>days){
                return false;
            }
        }
        return true;
    }
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int l = *max_element(weights.begin(), weights.end());
        int r=accumulate(weights.begin(),weights.end(),0);
        int ans = 0;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(check(weights,mid,days)){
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