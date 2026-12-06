class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> nums(n,0);
        for(auto i:bookings){
            nums[i[0]-1]+=i[2];
            if(i[1]<n){
                nums[i[1]]-=i[2];
            }
        }
        for(int i=1;i<nums.size();i++){
            nums[i]+=nums[i-1];
        }
        return nums;
    }
};