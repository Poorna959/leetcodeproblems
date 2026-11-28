class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int  l=0,r=n-1;
        int negind = -1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]<0){
                negind = mid;
                l = mid+1;
            }
            else{
                r=mid-1;
            }
        }
        int neg ;
        if(negind!=-1) 
            neg = negind+1;
        else{
            neg = 0;
        }
        int posind =-1;
        l=0;
        r=n-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid]>0){
                posind = mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        int pos; 
        if(posind!=-1)
        pos = n-posind;
        else pos =0;
        return max(pos,neg);
    }
};