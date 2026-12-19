class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int ans=0;
        int left=0;
        int product=1;
        if(k <= 1) return 0;//very imp k==0 case..
        for(int right=0;right<nums.size();right++){
            product*=nums[right];
            while(product>=k){
                product=(product/nums[left]);
                left++;
            }
            ans+=right-left+1;
            //ans+=a*(a-1)/2;
        }
        return ans;
    }
};