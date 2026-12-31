class Solution {
public:
    void solve(int idx,vector<int>& arr,vector<int>& temp,vector<vector<int>>& ans,int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(idx>=arr.size()) return;
        temp.push_back(arr[idx]);
        solve(idx+1,arr,temp,ans,k);
        temp.pop_back();
        solve(idx+1,arr,temp,ans,k);
        
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> arr;
        for(int i=1;i<=n;i++){
            arr.push_back(i);
        }
        vector<int> temp;
        vector<vector<int>> ans;
        solve(0,arr,temp,ans,k);
        return ans;
    }
};