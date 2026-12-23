class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int ap=0;
        for(int i:apple){
            ap+=i;
        }
        sort(capacity.begin(),capacity.end(),greater<int>());
        int curr=0;
        for(int i=0;i<capacity.size();i++){
            curr+=capacity[i];
            if(curr>=ap) return i+1;
        }

        return 0;
    }
};