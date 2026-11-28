class Solution {
private:
    int solve(vector<int> &nums){
        int prev1=nums[0];
        int prev2=0;
        for(int i=1;i<nums.size();i++){
            int inc=prev2+nums[i];
            int exc=prev1+0;
            int ans=max(inc,exc);
            prev2=prev1;
            prev1=ans;
        }
        return prev1;
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int> first,second;
        for(int i=0;i<n;i++){
            if(i!=n-1){
                first.push_back(nums[i]);
            }
            if(i!=0){
                second.push_back(nums[i]);
            }
        }
        return max(solve(first),solve(second));
    }
};