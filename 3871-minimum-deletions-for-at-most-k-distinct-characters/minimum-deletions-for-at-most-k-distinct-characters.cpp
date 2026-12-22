class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26);
        for(char i:s){
            count[i-'a']++;
        }
        sort(count.begin(),count.end());
        int d=0;
        for(int i:count){
            if(i>0) d++;
        }
        d=d-k;
        if(d<=0) return 0;

        int ans=0;
        for(int i:count){
            if(i>0 && d>0){
                ans+=i;
                d--;
            }
        }

        return ans;
    }
};