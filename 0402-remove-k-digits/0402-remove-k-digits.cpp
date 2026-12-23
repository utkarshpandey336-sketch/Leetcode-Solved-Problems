class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int>st;
        string ans="";
        for(int i=0;i<num.size();i++){
            while(!st.empty()&&k>0&&st.top()>num[i]){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        
            while(k > 0) {
            st.pop();
            k--;
        }


        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        // Remove leading zeroes
        int i = 0;
        while(i < ans.size() && ans[i] == '0') {
            i++;
        }

        ans = ans.substr(i);

        return ans.empty() ? "0" : ans;
    }
};