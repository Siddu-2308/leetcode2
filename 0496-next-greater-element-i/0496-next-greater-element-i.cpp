class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> s;               // O(n)space
        unordered_map<int, int> mp; // O(n)space
        vector<int> ans;            // O(m+n) time

        for (int i = 0; i < nums2.size(); i++) {
            while (!s.empty() && s.top() < nums2[i]) {
                mp[s.top()] = nums2[i];
                s.pop();
            }

            // Store element and its NGE in hashmap
            mp[nums2[i]] =-1 ;
            s.push(nums2[i]);
        }

        // Retrieve NGE for nums1 elements
        for (int x : nums1) {
            ans.push_back(mp[x]);
        }

        return ans;
    }
};