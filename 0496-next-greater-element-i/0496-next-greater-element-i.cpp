class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int, int> mp;
        
        // Traverse nums2 from right to left
        for (int i = nums2.size() - 1; i >= 0; i--) {
            // Remove smaller or equal elements
            while (!st.empty() && st.top() <= nums2[i]) {
                st.pop();
            }
            // Find the next greater element
            if (!st.empty()) {
                mp[nums2[i]] = st.top();
            }
            else {
                mp[nums2[i]] = -1;
            }
            // Push current element
            st.push(nums2[i]);
        }
        // Construct the answer for nums1
        vector<int> ans;
        for (int x : nums1) {
            ans.push_back(mp[x]);
        }
        return ans;
    }
};