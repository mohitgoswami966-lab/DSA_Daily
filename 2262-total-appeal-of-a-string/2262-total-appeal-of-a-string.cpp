class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> last(26,-1);
        long long result=0;
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            int lastIdx=i-last[ch];
            int rightend=n-i;
            result+= 1LL*lastIdx*rightend;
            last[ch]=i;
        }
        return result;
    }
};