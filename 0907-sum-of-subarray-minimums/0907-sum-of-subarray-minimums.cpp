class Solution {
public:
    vector<int> pse(vector<int>& arr) {
        stack<int> s;
        vector<int> ans(arr.size(), -1);
        for (int i = 0; i < arr.size(); i++) {
            while (!s.empty() && arr[s.top()] >= arr[i]) {
                s.pop();
            }
            if (!s.empty()) {
                ans[i] = s.top();
            }
            s.push(i);
        }
        return ans;
    }
    vector<int> nse(vector<int>& arr) {
        stack<int> s;
        vector<int> ans(arr.size(), arr.size());//not -1
        for (int i = 0; i < arr.size(); i++) {
            while (!s.empty() && arr[s.top()] >= arr[i]) {
                ans[s.top()] = i;
                s.pop();
            }

            s.push(i);
        }
        return ans;
    }
    int sumSubarrayMins(vector<int>& arr) {
        vector<int> a=pse(arr);
        vector<int> b=nse(arr);
        int mod=1e9+7;
        int ans=0;
        for(int i=0;i<arr.size();i++){
            int left=i-a[i];
            int right=b[i]-i;
            //ans+=arr[i]*left*right;
            // FIX 4: Prevent integer overflow and apply modulo
           // ans +=( 1LL * arr[i] * left * right) % mod;
           ans = (ans + 1LL * arr[i] * left * right) % mod;
            // FIX: Apply modulo to the entire accumulated sum
        }
        return ans;
    }   
};