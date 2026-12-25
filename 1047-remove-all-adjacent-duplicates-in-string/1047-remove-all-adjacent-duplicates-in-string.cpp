class Solution {
public:
    string removeDuplicates(string s) {
        int n = s.length();
        stack<char> st;
        string result;

        for(auto ch : s){
            if(!st.empty() && st.top() == ch) st.pop();
            else st.push(ch);
        }   

        while(!st.empty()) {
            result += st.top();
            st.pop();
        }

        reverse(result.begin(), result.end());

        return result;
    }
};