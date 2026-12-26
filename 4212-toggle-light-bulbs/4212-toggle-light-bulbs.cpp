class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> memo;
        vector<int>ans;
        for(int i:bulbs){
            memo[i]++;
        }
        for(auto i =memo.begin();i!=memo.end();i++){
            int key = i->first;
            int value  = i->second;
            if(value%2==0){
                continue;
            }
            else{
                ans.push_back(key);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};