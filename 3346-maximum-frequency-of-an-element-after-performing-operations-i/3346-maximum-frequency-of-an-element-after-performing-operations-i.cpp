class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,nums[i]);
        }
        maxi+=k;
        vector<int> diff(maxi+2,0);
        unordered_map<int,int> mp;
        int result=1;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
            int l=max(nums[i]-k,0);
            int r=min(nums[i]+k,maxi);
            diff[l]++;
            diff[r+1]--;
        }
        for(int i=0;i<=maxi;i++){
            diff[i]+=i>0?diff[i-1]:0;
            int target=mp[i];
            int req=diff[i]-target;
            int maxpos=min(req,numOperations);
            result=max(result,target+maxpos);
        }
        return result;
    }
};