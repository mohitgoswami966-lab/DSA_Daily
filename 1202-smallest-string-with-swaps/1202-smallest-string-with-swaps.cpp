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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int> parent(n);
        vector<int> rank(n);
        makeSet(parent,rank,n);
        for(auto &p : pairs) {
            unionSet(p[0], p[1], parent, rank);
        }
        unordered_map<int, priority_queue<char, vector<char>, greater<char>>> mp;
        for(int i = 0; i < n; i++) {
            int root = findParent(i, parent);
            mp[root].push(s[i]);
        }
        for(int i = 0; i < n; i++) {
            int root = findParent(i, parent);
            s[i] = mp[root].top();
            mp[root].pop();
        }
        return s;
    }
};