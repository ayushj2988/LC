class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(int i=0;i<edges.size();i++){
            mp[edges[i][0]]++;
            mp[edges[i][1]]++;
        }
        int cnt=0;
        int ans=0;
        for(const auto&p:mp){
            if(p.second>cnt){
                cnt=p.second;
                ans=p.first;
            }
        }
        return ans;
    }
};