class Solution {
public:
    // basically what i can do i i can choose to pick or not pick but if i pick i again have a choice to pick the same element or not pick and if ever my curr sum == target i add to ans array 
    // if my curr some is > than target 
    //  or if there are no more element i prune those branches and return.
    void solve(int idx,int csum,vector<vector<int>>& ans,int target,vector<int>& temp,vector<int>& arr){
        if(csum==target){
            ans.push_back(temp);
            return;
        }
        if(csum>target) return;
        if(idx>=arr.size()) return;

        csum+=arr[idx];
        temp.push_back(arr[idx]);
        solve(idx,csum,ans,target,temp,arr);
        csum-=arr[idx];
        temp.pop_back();
        solve(idx+1,csum,ans,target,temp,arr);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(0,0,ans,target,temp,arr);
        return ans;

    }
};