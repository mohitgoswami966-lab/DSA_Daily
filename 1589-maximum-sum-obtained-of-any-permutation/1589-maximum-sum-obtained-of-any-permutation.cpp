class Solution {
    const int M=1e9+7;
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n=nums.size();
        vector<int> cumls(n,0);
        for(auto i:requests){
            cumls[i[0]]++;
            if(i[1]+1<n){
                cumls[i[1]+1]--;
            }
        }
        for(int i=1;i<cumls.size();i++){
            cumls[i]+=cumls[i-1];
        }
        sort(cumls.begin(),cumls.end(),greater<int>());
        sort(nums.begin(),nums.end(),greater<int>());
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans=(ans+(1ll*nums[i]*cumls[i])%M)%M;
        }
        return ans;
    }
};