class Solution {
public:
    string resultingString(string s) {
        if(s.empty()) return "";
        stack<char> st;
        st.push(s[0]);
        for(int i=1;i<s.size();i++){
            if(!st.empty()){
            int a=st.top()-'a';
            int b=s[i]-'a';
            if((a+1)%26==b || a==(b+1)%26){
                st.pop();
            }
            else{
                st.push(s[i]);
            }}
            else{
                st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};