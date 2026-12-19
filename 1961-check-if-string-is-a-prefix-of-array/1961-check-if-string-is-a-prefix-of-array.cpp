class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool ans=false;
        string cmp="";
        for(int i=0;i<words.size();i++){
            cmp+=words[i];
            if(cmp==s) ans=true;
        }
        return ans;
    }
};