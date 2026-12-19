class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> q;
        vector<int> ans;
        for(int right=0;right<nums.size();right++){
                q.push({nums[right],right});
                //just push until right reaches k-1;
                if(right>=k-1){
                    //start pushing max.
                    int left=right-k+1;
                    while(!q.empty() && q.top().second<left){
                        q.pop();
                    }
                    ans.push_back(q.top().first);
                }
        }  
        return ans;    
    }
};