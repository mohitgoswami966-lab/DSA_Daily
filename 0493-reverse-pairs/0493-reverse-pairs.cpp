class Solution {
private:
    void merge(vector<int> &nums,int l ,int r,int mid,int &ans){
        int j=mid+1;
        for(int i=l;i<=mid;i++){
            while(j<=r && nums[i]>(long long)2*nums[j]) j++;
            ans+=j-(mid+1);
        }
        int left=l;
        j=mid+1;
        int k=0;
        vector<int> output(r-l+1);
        while(l<=mid && j<=r){
            if(nums[l]<=nums[j]){
                output[k++]=nums[l++];
            }
            else{
                output[k++]=nums[j++];
            }
        }
        while(l<=mid){
            output[k++]=nums[l++];
        }
        while(j<=r){
            output[k++]=nums[j++];
        }
        for(int i=0;i<output.size();i++){
            nums[left+i]=output[i];
        }
    }
    void mergeSort(vector<int> &nums,int l,int r,int &ans){
        if(l<r){
            int mid=l+(r-l)/2;
            mergeSort(nums,l,mid,ans);
            mergeSort(nums,mid+1,r,ans);
            merge(nums,l,r,mid,ans);
        }
    }
public:
    int reversePairs(vector<int>& nums) {
        int ans=0;
        mergeSort(nums,0,nums.size()-1,ans);
        return ans;
    }
};