class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101,0);
        for(int i=0;i<bulbs.size();i++){
            if(ans[bulbs[i]]==0){
                ans[bulbs[i]]=1;
            }
            else{
                ans[bulbs[i]]=0;
            }
        }
        vector<int> result;
        for(int i=1;i<=100;i++){
            if(ans[i]==1){
                result.push_back(i);
            }
        }
        return result;
    }
};