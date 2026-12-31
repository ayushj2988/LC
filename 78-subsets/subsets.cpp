class Solution {
    void solve(int idx,vector<int>&nums,vector<vector<int>>&ans,vector<int>&temp){
        // take  or not take problem (backtracking)
        // add 1 index make a call with that index 
        // remove the 1 index make a call with index +1;

        if(idx>=nums.size()){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[idx]);
        solve(idx+1,nums,ans,temp);
        temp.pop_back();
        solve(idx+1,nums,ans,temp);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp={};
        solve(0,nums,ans,temp);
        return ans;
    }
};