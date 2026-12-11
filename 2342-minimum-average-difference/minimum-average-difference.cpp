class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       // 2 5 3 9 5 3
       // pre 2 7 10 19 24 27
       // suff 27 25 20 17 8 3
        int n=nums.size();
        vector<long long> prefix(n);
        prefix[0]=nums[0];
        vector<long long> suffix(n);
        suffix[n-1]=nums[n-1];
        for(int i=1;i<nums.size();i++){
            prefix[i]=nums[i]+prefix[i-1];
        }
        for(int i=n-2;i>=0;i--){
            suffix[i]=nums[i]+suffix[i+1];
        }

        // n=6
        // i = 0 : i+1 = 1
        // n-i-1 = 5
        long long ans=LLONG_MAX;
        int ansidx=0;
        for(int i=0;i<nums.size();i++){
            long long leftavg=prefix[i]/(i+1);
            long long rightavg=0;
            if(i+1<nums.size()){
                rightavg=suffix[i+1]/(n-i-1);
            }
            long long temp=abs(leftavg-rightavg);
            if(temp<ans){
                ans=temp;
                ansidx=i;
            }
        }
        return ansidx;
    }
};