class Solution {
    int memo[1<<22];
private:
    int solve(int mask,int n,vector<vector<int>> &adj,vector<int> &inDegree,vector<int> &score){
        if(mask==(1<<n)-1) return 0;
        if(memo[mask]!=-1) return memo[mask];
        int pos=__builtin_popcount(mask)+1;
        int best=0;
        for(int i=0;i<n;i++){
            if(mask&(1<<i)) continue;
            if(inDegree[i]!=0) continue;
            for(auto child:adj[i]){
                inDegree[child]--;
            }
            best=max(best,pos*score[i]+solve(mask|(1<<i),n,adj,inDegree,score));
            for(auto child:adj[i]){
                inDegree[child]++;
            }
        }
        return memo[mask]=best;
    }
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n);
        vector<int> inDegree(n,0);
        memset(memo,-1,sizeof(memo));
        for(auto edg:edges){
            int u=edg[0];
            int v=edg[1];
            adj[u].push_back(v);
            inDegree[v]++;
        }
        return solve(0,n,adj,inDegree,score);
    }
};