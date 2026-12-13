class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        ans+=s[0];
        for(int i=1;i<s.size();i++){
            if(i%2==0) ans+=s[i];
            else{
                int c=s[i]-'0';
                char b=((s[i-1]-'a')+c)+'a';
                ans+=b;
            }
        }
        return ans;
    }
};