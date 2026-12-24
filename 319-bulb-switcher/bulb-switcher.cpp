class Solution {
public:
    int bulbSwitch(int n) {
        int cnt=0;
        for(int i=0;i<n;i++){
            if((i*i)<=n) cnt++;
            else break;
        }
        if(n>=2) return cnt-1;
        return cnt;
    }
};