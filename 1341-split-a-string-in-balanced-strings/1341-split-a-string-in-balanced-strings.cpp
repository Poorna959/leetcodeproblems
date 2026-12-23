class Solution {
public:
    int balancedStringSplit(string s) {
        int n = s.length();
        int l=0;
        int count =0;
        int a =0;
        for(auto c:s){
            if(c=='L')a++;
            else{
                a--;
            }
            if(a==0)count++;
        }
        return count;
    }
};