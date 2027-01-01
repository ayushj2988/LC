class Solution {
public:
    void solve(vector<int>& nums,vector<int>& temp,vector<bool>& vis,set<vector<int>>& ans){
        if(temp.size()==nums.size()){
            ans.insert(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(vis[i]) continue;
            if(i>0 && nums[i]==nums[i-1] && !vis[i-1]) continue;
            temp.push_back(nums[i]);
            vis[i]=true;
            solve(nums,temp,vis,ans);
            temp.pop_back();
            vis[i]=false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<int> temp;
        vector<bool> vis(nums.size(),false);
        set<vector<int>> ans;
        solve(nums,temp,vis,ans);
        return {ans.begin(),ans.end()};
    }
};