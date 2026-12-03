class Solution {
public:
    string reverseVowels(string s) {
        vector<int> posi;
        string vow="";
        for(int i=0;i<s.size();i++){
            char temp=tolower(s[i]);
            if(temp=='a' or temp=='e' or temp=='i' or temp=='o' or temp=='u'){
                posi.push_back(i);
                vow+=s[i];
            }
        }
        reverse(vow.begin(),vow.end());
        for(int i=0;i<vow.size();i++){
            s[posi[i]]=vow[i];
        }
        return s;
    }
};