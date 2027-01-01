class Solution {
public:

    void solve(int idx,vector<int>& nums,vector<vector<int>>& ans,vector<int>&temp){
        if(idx>=nums.size()){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[idx]);
        solve(idx+1,nums,ans,temp);
        temp.pop_back();
        while(idx+1<nums.size() && nums[idx]==nums[idx+1]){
            idx++;
        }
        solve(idx+1,nums,ans,temp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int>temp;
        sort(nums.begin(),nums.end());
        solve(0,nums,ans,temp);
        return ans;
    }
};