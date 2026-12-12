class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // in 3-sum we fixed i ..
        // in 4-sum we fix both i and j..
        sort(nums.begin(), nums.end());
        //-2,-1,0,0,1,2
        vector<vector<int>> ans;
        if (nums.size() < 4) {
            return {};
        }
        for (int i = 0; i < nums.size() - 3; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            for (int j = i + 1; j < nums.size() - 2; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;
                int left = j + 1;
                int right = nums.size() - 1;
                while (left < right) {
                    long long sum =
                        0LL + nums[i] + nums[j] + nums[left] + nums[right];

                    if (sum == target) {
                        ans.push_back(
                            {nums[i], nums[j], nums[left], nums[right]});

                        left++;
                        right--;

                        // Skip left duplicates
                        while (left < right && nums[left] == nums[left - 1])
                            left++;

                        // Skip right duplicates
                        while (left < right && nums[right] == nums[right + 1])
                            right--;
                    } else if (sum < target) {
                        left++;
                    } else {
                        right--;
                    }
                }
            }
        }
        return ans;
    }
};