class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int start=0;
        int zeros=0;
        int ans=0;
        for(int end=0;end<nums.size();end++){
            zeros+=(nums[end] == 0);
            while(zeros>k){
                zeros-=(nums[start] == 0);
                start++;
            }

            ans=max(ans,end-start+1);
        }
        return ans;
    }
};