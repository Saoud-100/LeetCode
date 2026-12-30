class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char, int> freq;
        unordered_set<char> visited;
        string st;

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        for (char ch : s) {

            freq[ch]--;

            if (visited.count(ch)) {
                continue;
            }

            // Remove larger characters if they appear again later
            while (!st.empty() &&
                   st.back() > ch &&
                   freq[st.back()] > 0) {

                visited.erase(st.back());
                st.pop_back();
            }

            st.push_back(ch);
            visited.insert(ch);
        }

        return st;
    }
};