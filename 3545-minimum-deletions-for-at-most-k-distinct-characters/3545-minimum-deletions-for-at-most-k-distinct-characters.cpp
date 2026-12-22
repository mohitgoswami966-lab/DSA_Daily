class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        int count=0;
        for(int i=0;i<26;i++){
            if(freq[i]!=0) count++;
        }
        for(int i=0;i<26;i++){
            if(freq[i]==0) freq[i]=INT_MAX;
        }
        sort(freq.begin(),freq.end());
        if(count<=k) return 0;
        else{
            int a=count-k;
            int i=0;
            int ans=0;
            while(a>0){
                ans+=freq[i++];
                a--;
            }
            return ans;
        }
    }
};