class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i = 0;
        int n = nums.size();
        while (i < n) {
            // Cast to long long to prevent signed underflow if nums[i] == INT_MIN
            long long index = (long long)nums[i] - 1;
            // Check nums[i] != nums[index] instead of i + 1 != nums[i] to avoid infinite loops on duplicates
            if (nums[i] > 0 && nums[i] <= n && nums[i] != nums[index]) {
                swap(nums[i], nums[index]);
            } else {
                i++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=i+1){
                return i+1;
            }
        }
        return n+1;
    }
};