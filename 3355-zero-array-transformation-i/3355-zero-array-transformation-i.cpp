class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        vector<int> diff(n,0);
        for(auto i:queries){
            diff[i[0]]++;
            if(i[1]+1<n) diff[i[1]+1]--;
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        for(int i=0;i<n;i++){
            if(nums[i]-diff[i]>0) return false;
        }
        return true;
    }
};