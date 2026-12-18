class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
        sort(nums.begin(),nums.end());
        int l=0;
        int r=nums.size()-1;
        int cnt=0;
        while(l<=r){
            if(nums[r]==limit){
                cnt++;
                r--;
            }else if(nums[l]+nums[r]<=limit){
                cnt++;
                r--;
                l++;
            }else{
                cnt++;
                r--;
            }
        }
        return cnt;
    }
};