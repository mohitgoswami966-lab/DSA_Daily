class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int> diff(n);
        for(auto i:shifts){
            int dir=i[2];
            int x;
            if(dir==0) x=-1;
            else x=1;
            diff[i[0]]+=x;
            if(i[1]+1<n) diff[i[1]+1]-=x;
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        for(int i=0;i<n;i++){
            int shift=diff[i]%26;
            if(shift<0) shift+=26;
            s[i]=((s[i]-'a')+shift)%26+'a';
        }
        return s;
    }
};