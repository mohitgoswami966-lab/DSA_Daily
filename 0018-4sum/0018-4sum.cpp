class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> output;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<n;j++){
                if(j>i+1 && nums[j]==nums[j-1]) continue;
                int s=j+1;
                int e=n-1;
                while(s<e){
                    long long sum=(long long)nums[i]+nums[j]+nums[s]+nums[e];
                    if(sum>target) e--;
                    else if(sum<target) s++;
                    else{
                        output.push_back({nums[i],nums[j],nums[s],nums[e]});
                        s++;
                        e--;
                        while(s<e && nums[s]==nums[s-1]) s++;
                        while(s<e && nums[e]==nums[e+1]) e--;
                    }
                }
            }
        }
        return output;
    }
};