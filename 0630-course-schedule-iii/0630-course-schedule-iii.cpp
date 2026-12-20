class Solution {
public:

    int scheduleCourse(vector<vector<int>>& courses) {
        // sort(courses.begin(),courses.end());
        sort(courses.begin(), courses.end(),
             [](auto& a, auto& b) { return a[1] < b[1]; });
        //dealine early are prefereed first ...
        int total=0;
        int ans=0;
        priority_queue<int> q;
        for(auto i:courses){
            total+=i[0];
            q.push(i[0]);
            if(total>i[1]){
                total-=q.top();
                q.pop();
            }
            else{
            ans++;
            }
            
        }
        return ans;
    }
};