class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t ="";
        for(auto i:words){
            t+=i;
            if(t==s)return true;
            if(t.size()>s.size()) return false;
        }
        return false;
    }
};