class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> a;
        unordered_map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }

        for(auto i :freq){
            int n=i.first;
            int f=i.second;
            a.push({f,n});//freq based queue
            if(a.size()>k){
                a.pop();
            }
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(a.top().second);
            a.pop();
        }
        return ans;
    }
};