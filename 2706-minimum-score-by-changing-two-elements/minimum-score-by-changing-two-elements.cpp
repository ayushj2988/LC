class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=min((nums[nums.size()-1]-nums[2]),(nums[nums.size()-3]-nums[0]));
        ans=min(ans,(nums[nums.size()-2]-nums[1]));
        return ans;
    }
};