class Solution {
public:
    void solve(int n,vector<int>&nums,vector<vector<int>>&ans,vector<bool>& vis,vector<int>& temp){
        if(temp.size()==n){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<n;i++){
            if(vis[i]) continue;
            temp.push_back(nums[i]);
            vis[i]=true;
            solve(n,nums,ans,vis,temp);
            temp.pop_back();
            vis[i]=false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<bool> vis(nums.size(),false);
        vector<int> temp;
        solve(nums.size(),nums,ans,vis,temp);
        return ans;
    }
};