
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int next : adj[node]) {
                indegree[next]--;

                if(indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if(ans.size() != adj.size()) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for(int i = 0; i < n; i++) {
            for(int j : beforeItems[i]) {

                itemAdj[j].push_back(i);
                itemIndegree[i]++;

                if(group[i] != group[j]) {
                    groupAdj[group[j]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemAdj, itemIndegree);

        vector<int> groupOrder = topoSort(groupAdj, groupIndegree);

        if(itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        vector<vector<int>> items(m);

        for(int item : itemOrder) {
            items[group[item]].push_back(item);
        }

        vector<int> ans;

        for(int g : groupOrder) {
            for(int item : items[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
