class Solution {
private:
    bool solve(vector<int> nums,vector<vector<int>> queries,int k){
        int n=nums.size();
        vector<int> diff(n);
        for(auto i=0;i<k;i++){
            diff[queries[i][0]]+=queries[i][2];
            if(queries[i][1]+1<n) diff[queries[i][1]+1]-=queries[i][2];
        }
        for(int i=1;i<diff.size();i++){
            diff[i]+=diff[i-1];
        }
        for(int i=0;i<n;i++){
            if(nums[i]-diff[i]>0) return false;
        }
        return true;
    }
public:
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        int Q=queries.size();
        int s=0;
        int e=Q;
        int k=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(solve(nums,queries,mid)){
                k=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return k;
    }
};