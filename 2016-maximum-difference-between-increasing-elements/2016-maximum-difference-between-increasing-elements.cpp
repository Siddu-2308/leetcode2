class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        //same as stocks problem
        int ans=0;
        int mini=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<nums[mini])mini=i;
            
            ans=max(ans,nums[i]-nums[mini]);
        }
        return (ans==0)?-1:ans;
    }
};