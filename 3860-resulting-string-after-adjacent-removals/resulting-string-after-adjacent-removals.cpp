class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;

        for(int i = 0; i < n; i++) {
            char c = s[i];

            if(!st.empty()) {
                char top = st.top();

                int ct = c - 'a';
                int ft = top - 'a';

                if(abs(ct-ft) == 1 || abs(ct-ft) == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(c);
        }

        string ans = "";

        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};