class Solution {
public:
    void solve(int idx,set<vector<int>>& ans,vector<int>& temp,vector<int>& arr,int target){
        if(target==0){
            ans.insert(temp);
            return;
        }
        if(target<0) return;
        if(idx>=arr.size()) return;

        target-=arr[idx];
        temp.push_back(arr[idx]);
        solve(idx+1,ans,temp,arr,target);
        target+=arr[idx];
        temp.pop_back();
        while(idx+1<arr.size() && arr[idx]==arr[idx+1] ){
            idx++;
        }
        solve(idx+1,ans,temp,arr,target);

    }
    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        set<vector<int>> ans;
        vector<int> temp;
        sort(arr.begin(),arr.end());
        solve(0,ans,temp,arr,target);
        return {ans.begin(),ans.end()};
    }
};