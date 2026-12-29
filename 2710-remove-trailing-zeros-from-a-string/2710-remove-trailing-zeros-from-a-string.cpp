class Solution {
public:
    string removeTrailingZeros(string num) {
        int n = num.length();
        stack<char>st;

        for(int i=0;i<n;i++){
            st.push(num[i]);
        }
        while(!st.empty()){
            if(st.top()=='0'){
                st.pop();
            }
            else{
                break;
            }
        }
        string ans = "";
        while(!st.empty()){
            ans = ans + st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};