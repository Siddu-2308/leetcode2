class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int left = 0, odd = 0;
        int count = 0, ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // New odd number enters the window
            if (nums[right] % 2 == 1) {
                odd++;
                count = 0;
            }

            // Count all valid starting positions
            while (odd == k) {
                odd -= nums[left] % 2;
                left++;
                count++;
            }

            // Add valid subarrays ending at right
            ans += count;
        }

        return ans;
    }
};