class Solution {
public:
    void solve(int idx,int k,int n,vector<vector<int>>& ans,vector<int>& temp){
        if(temp.size()==k && n==0){
            ans.push_back(temp);
            return;
        }
        if(n<0 || idx>9) return;
        temp.push_back(idx);
        n-=idx;
        solve(idx+1,k,n,ans,temp);
        temp.pop_back();
        n+=idx;
        solve(idx+1,k,n,ans,temp);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(1,k,n,ans,temp);
        return ans;
    }
};