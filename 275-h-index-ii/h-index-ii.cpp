class Solution {
public:
    int hIndex(vector<int>& citations) {
        // jjust need H index which mean if index is 3 then the rest of the array should have
        // value thats are greater than or equal to the index value at 3 
        // mid 2 val = mid +1 
        // mid ki value 

        int low = 0;
        int high = citations.size()-1;
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(citations[mid]>=citations.size()-mid){
                ans = citations.size()-mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};