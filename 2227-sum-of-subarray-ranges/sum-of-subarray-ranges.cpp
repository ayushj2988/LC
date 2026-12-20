class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        
        for(int i=0;i<nums.size();i++){
            int currmax=nums[i];
            int currmin=nums[i];
            for(int j=i;j<nums.size();j++){
                currmax=max(currmax,nums[j]);
                currmin=min(currmin,nums[j]);
                sum+=currmax-currmin;
            }
        }
        return sum;
    }
};