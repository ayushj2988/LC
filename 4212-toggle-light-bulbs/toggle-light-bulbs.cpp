class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(100,false);
        vector<int> ans;
        for(int i:bulbs){
            if(bulb[i-1]==true) bulb[i-1]=false;
            else bulb[i-1]=true;
        }
        for(int i=0;i<bulb.size();i++){
            if(bulb[i]==true){
                ans.push_back(i+1);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};