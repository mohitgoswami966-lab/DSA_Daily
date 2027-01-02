class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                ans.push_back(s[i]-'0');
            }
        }
        sort(ans.begin(),ans.end());
        int n=ans.size();
        for(int i=n-2;i>=0;i--){
            if(ans[i+1]>ans[i]){
                return ans[i];
            }
        }
        return -1;
    }
};