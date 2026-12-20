class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int lastGood = n - 1; // end is trivially reachable
        for (int i = n - 2; i >= 0; --i) {
            if (i + nums[i] >= lastGood) {
                lastGood = i; // i can reach a good index
            }
        }
        return lastGood == 0;
    }
};