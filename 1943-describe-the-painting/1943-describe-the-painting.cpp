class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<int,long long> mp;
        for(auto i:segments){
            mp[i[0]]+=i[2];
            mp[i[1]]-=i[2];
        }
        vector<vector<long long>> ans;
        auto it=mp.begin();
        long long start=it->first;
        long long sum=it->second;
        it++;
        while(it!=mp.end()){
            if(sum>0){
                ans.push_back({start,it->first,sum});
            }
            start=it->first;
            sum+=it->second;
            it++;
        }
        return ans;
    }
};