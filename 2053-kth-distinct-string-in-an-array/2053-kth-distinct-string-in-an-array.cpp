class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>st;
        unordered_map<string,int>mp;
        for(string m:arr){
            mp[m]++;
        }
        int c=0;
        for(auto& n:arr){
            if(mp[n]==1){
                c++;
                if(c==k){
                    return n;
                }
            }
        }
        return "";
    }
};