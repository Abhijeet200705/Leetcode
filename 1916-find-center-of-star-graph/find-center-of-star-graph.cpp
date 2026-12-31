class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        int n =edges.size();
        for(auto &val : edges){
            mp[val[0]]++;
            mp[val[1]]++;
        }
        for(auto &val:mp){
            if(val.second==n){
                return val.first;
            }
        }
        return -1;
    }
};