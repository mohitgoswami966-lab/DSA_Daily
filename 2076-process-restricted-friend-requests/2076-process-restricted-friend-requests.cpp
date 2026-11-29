class Solution {
private:
    void makeSet(vector<int> &parent,vector<int> &rank,int n){
        for(int i=0;i<n;i++){
            parent[i]=i;
            rank[i]=0;
        }
    }
    int findParent(int node,vector<int> &parent){
        if(parent[node]==node) return node;
        return parent[node]=findParent(parent[node],parent);
    }
    void unionSet(int u,int v,vector<int> &parent,vector<int> &rank){
        u=findParent(u,parent);
        v=findParent(v,parent);
        if(u==v) return;
        if(rank[u]<rank[v]){
            parent[u]=v;
        }
        else if(rank[u]>rank[v]){
            parent[v]=u;
        }
        else{
            parent[v]=u;
            rank[u]++;
        }
    }
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        vector<int> rank(n);
        makeSet(parent,rank,n);
        vector<bool> ans;
        for(auto req:requests){
            int u=req[0];
            int v=req[1];
            u=findParent(u,parent);
            v=findParent(v,parent);
            if(u==v){
                ans.push_back(true);
                continue;
            }
            bool ok=true;
            for(auto r:restrictions){
                int x=findParent(r[0],parent);
                int y=findParent(r[1],parent);
                if(x==u && y==v || x==v && y==u){
                    ok=false;
                    break;
                }
            }
            if(ok){
                ans.push_back(true);
                unionSet(u, v, parent, rank);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};