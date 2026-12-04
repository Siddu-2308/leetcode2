class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int i=0;
        int j=letters.size()-1;
        int ans=0;//mentioned in question
        while(i<=j){
            int mid=j+(i-j)/2;
            if(letters[mid]<=target){
                i=mid+1;
            }
            else{
                ans=mid;
                j=mid-1;
            }
        }
        return letters[ans];
    }
};