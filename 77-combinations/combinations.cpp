class Solution {
public:
    void solve(int idx,int n,vector<int>& temp,vector<vector<int>>& ans,int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(idx>n) return;
        temp.push_back(idx);
        solve(idx+1,n,temp,ans,k);
        temp.pop_back();
        solve(idx+1,n,temp,ans,k);
        
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> temp;
        vector<vector<int>> ans;
        solve(1,n,temp,ans,k);
        return ans;
    }
};