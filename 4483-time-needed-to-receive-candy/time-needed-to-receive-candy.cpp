class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans=0;
        while(numChildren+1>0){
            if(numAdults >=4){
                numAdults-=4;
                numChildren-=8;
                ans+=5;
            }else if(numAdults<4){
                int temp=4-numAdults;
                numAdults=0;
                numChildren-=(8+temp);
                ans+=5;
            }
            
        }
        return ans-5;
    }
};