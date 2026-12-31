class Solution {
public:

    void solve(string num, int idx1, int idx2, int n, string& temp, vector<string>& arr, vector<string>& ans){
        // take add in temp and push back for new no in 3 and if size of that temp is == n then push it to the vector else leave it 
        // base cases- ek case temp ka size digits(n) ke barabar ho gaya h 
        // agar nhi huva par idx1 vo upar chala gaya digits se to vapis aa jao
        // 
        if(temp.size()==n){
            ans.push_back(temp);
            return;
        }
        if(idx1>n) return;
        if(idx2>=arr[num[idx1]-'0'].size()) return;
        // take first eleme then move to second 
        // if the first element is not taken then try to take the other element in the same no
        
        // idx 1 is for the index for the arr  
        // idx 2 is for the index for the string in arr
        temp.push_back(arr[num[idx1]-'0'][idx2]);
        solve(num,idx1+1,0,n,temp,arr,ans);
        temp.pop_back();
        solve(num,idx1,idx2+1,n,temp,arr,ans);

    }
    vector<string> letterCombinations(string digits) {
        vector<string> arr = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> ans;
        int n=digits.size();
        string temp="";
        solve(digits,0,0,n,temp,arr,ans);
        return ans;
    }
};