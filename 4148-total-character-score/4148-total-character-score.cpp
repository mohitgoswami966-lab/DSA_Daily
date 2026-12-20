class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int> mp;
        for(int i=0;i<chars.size();i++){
            mp[chars[i]]=limits[i];
        }
        int ans=0;
        for(int i=0;i<word.size();i++){
            if(mp[word[i]]>0){
                ans++;
                mp[word[i]]--;
            }
        }
        return ans;
    }
};