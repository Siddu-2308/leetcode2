class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> s;//O(n)space
        unordered_map<int, int> mp;//O(n)space
        vector<int> ans;//O(m+n) time 

        for (int i = nums2.size() - 1; i >= 0; i--) {
            while (!s.empty() && s.top() <= nums2[i]) {
                s.pop();
            }

            // Store element and its NGE in hashmap
            mp[nums2[i]] = s.empty() ? -1 : s.top();

            s.push(nums2[i]);
        }

        // Retrieve NGE for nums1 elements
        for (int x : nums1) {
            ans.push_back(mp[x]);
        }

        return ans;
    }
};