class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long start = 1; // t=1,2,3,..
        long long end = (long long)(*min_element(time.begin(),time.end()))*totalTrips;
        /*
        max(time) * totalTrips	✅	Even the slowest bus can complete all trips 
        min(time) * totalTrips	✅	The fastest bus can complete all trips
        Now bring back the other buses. They can only help complete more trips, 
        never delay existing trips.
        */
        while (start < end) {
            long long mid = start + (end - start) / 2;
            long long total = 0;
            for (int t : time) {
                total += mid / t;
            }
            if(total < totalTrips){
                start=mid+1;
            }
            else{
                end=mid;
            }
        }
        return start;
    }
};