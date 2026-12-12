class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& nums) {
        //decresing stack
        stack<pair<int,int>> s;
        vector<int>ans(nums.size());
        for(int i=0;i<nums.size();i++){
            while(!s.empty() && s.top().first<nums[i]){
                ans[s.top().second]=i-(s.top().second);
                s.pop();
            }
            s.push({nums[i],i});
        }
        return ans;
    }
};