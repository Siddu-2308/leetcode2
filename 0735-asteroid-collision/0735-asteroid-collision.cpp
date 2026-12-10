class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;
        for (int a : asteroids) {
            bool alive=true;
            while(!s.empty() && s.top()>0 && a<0){
                if(s.top()<abs(a)){
                    s.pop();
                    //s.push(a);
                }
                else if(s.top()==abs(a)){
                    s.pop();
                    alive=false;
                    break;
                }
                else{
                    alive=false;
                    break;
                }
            }
            if(alive)
                s.push(a);

        }
        // Convert stack into vector in original order
        vector<int> ans;
        while (!s.empty()) {
            ans.push_back(s.top());
            s.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};