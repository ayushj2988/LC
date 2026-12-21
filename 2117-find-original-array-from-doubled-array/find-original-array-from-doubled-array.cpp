class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        
        if(changed.size()%2!=0) return {};
        sort(changed.begin(),changed.end());
        unordered_map<int,int> mp;
        for(int i=0;i<changed.size();i++){
            mp[changed[i]]++;
        }
        vector<int> ans;
        for(int i:changed){
            if(mp[i]==0) continue;
            if(!mp.contains(i*2) || mp[i*2]==0 ) return {};
            mp[i*2]--;
            mp[i]--;
            ans.push_back(i);
            
        }
        return ans;
    }
};