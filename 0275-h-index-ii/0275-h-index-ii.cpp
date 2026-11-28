class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        int l = 0;
        int r=n-1;
        int ans=0 ;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(citations[mid]>=(n-mid)){
                ans = n-mid;
                r = mid-1;
            }
            else if(citations[mid]<(n-mid)){
                l = mid+1;
            }
            
        }
        return ans;
    }
};