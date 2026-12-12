class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& nums) {
        //decresing stack
        stack<int> s;
        vector<int>ans(nums.size());
        for(int i=0;i<nums.size();i++){
            while(!s.empty() && nums[s.top()]<nums[i]){
                ans[s.top()]=i-(s.top());
                s.pop();
            }
            s.push(i);
        }
        return ans;
    }
};