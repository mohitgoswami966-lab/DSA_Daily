class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<pair<int,int>> diff;
        for(auto i:logs){
            diff.push_back({i[0],1});
            diff.push_back({i[1],-1});
        }
        sort(diff.begin(),diff.end());
        int curr=0;
        int maxi=0;
        int year=0;
        for(auto i:diff){
            curr+=i.second;
            if(curr>maxi){
                maxi=curr;
                year=i.first;
            }
        }
        return year;
    }
};