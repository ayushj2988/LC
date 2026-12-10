class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            if(mp.contains(operations[i][0])){
                int temp=mp[operations[i][0]];
                nums[temp]=operations[i][1];
                mp.erase(operations[i][0]);
                mp[operations[i][1]]=temp;
            }
        }
        return nums;
    }
};