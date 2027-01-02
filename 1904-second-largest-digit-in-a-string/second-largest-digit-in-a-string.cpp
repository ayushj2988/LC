class Solution {
public:
    int secondHighest(string s) {
        int lar=-1;
        int slar=-1;
        for(char i:s){
            if(isdigit(static_cast<unsigned char>(i))){
                if(i-'0'>lar){
                    slar=lar;
                    lar=i-'0';
                }
                if(i-'0'>slar && i-'0'<lar){
                    slar=i-'0';
                }
            }
        }
        return slar;
    }
};