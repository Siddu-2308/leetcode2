class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        /*
        Maintain a window[left, right] that contains at most 2 distinct fruit
            types
                .

        Expand right by adding fruits[right] to a frequency map.

        If the map has more than 2 distinct types,
        shrink from left until only 2 types remain.

            Update the answer with window size right -
            left + 1.}
        */
        unordered_map<int, int> mp;
        int left = 0;
        int right = 0;
        int ans = 0;
        while (right < fruits.size()) {
            mp[fruits[right]]++;
            // shrink window until at most 2 distinct types
            while (mp.size() > 2) {
                mp[fruits[left]]--;
                if (mp[fruits[left]] == 0)
                    mp.erase(fruits[left]);
                left++;
            }
            ans = max(ans, right - left + 1);
            right++;
        }
        return ans;
    }
    };