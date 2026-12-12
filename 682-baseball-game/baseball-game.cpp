class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string i:operations){
            if(i=="+" and st.size()>=2){
                int num1=0;
                int num2=0;
                int ans=0;
                num1=st.top();
                st.pop();
                num2=st.top();
                st.push(num1);
                st.push(num1+num2);
            }else if(i=="D" and !st.empty()){
                st.push(st.top()*2);
            }else if(i=="C" and !st.empty()){
                st.pop();
            }else{
                st.push(stoi(i));
            }
        }
        int ans=0;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};