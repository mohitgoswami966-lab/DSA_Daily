class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        map<int,int> mp;
        for(auto i:trips){
            mp[i[1]]+=i[0];
            mp[i[2]]-=i[0];
        }
        int k=0;
        for(auto i:mp){
            k+=i.second;
            if(k>capacity) return false;
        }
        return true;
    }
};