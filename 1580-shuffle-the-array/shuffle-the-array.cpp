class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(n*2);
        int j=0;
        for(int i=0;i<n;i++){
            ans[j]=nums[i];
            j+=2;
        }
        j=1;
        for(int i=n;i<nums.size();i++){
            ans[j]=nums[i];
            j+=2;
        }
        return ans;
    }
};