class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int start=1;
        int end=*max_element(nums.begin(),nums.end());
        
        while(start<end){
            int mid=start+(end-start)/2;
            int total=0;
            for(int num:nums){
                total+=(num+mid-1)/mid;
            }
            if(total<=threshold){
                end=mid;
            }
            else{
                start=mid+1;
            }
        }
        return start;
    }
};