class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int nextGroupId=m;
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=nextGroupId++;
            }
        }
        int totalGroups=nextGroupId;
        vector<vector<int>> itemGraph(n);
        vector<int> itemInDegree(n,0);

        vector<vector<int>> groupGraph(totalGroups);
        vector<int>groupInDegree(totalGroups,0);

        for(int v=0;v<n;v++){
            int grpV=group[v];
            for(int u:beforeItems[v]){
                itemGraph[u].push_back(v);
                itemInDegree[v]++;

                int grpU=group[u];
                if(grpU!=grpV){
                    groupGraph[grpU].push_back(grpV);
                    groupInDegree[grpV]++;
                }
            }
        }
        auto topoSort=[](const vector<vector<int>>&graph,vector<int>inDegree)->vector<int>{
            queue<int>q;
            for(int i=0;i<static_cast<int>(graph.size()); ++i){
                if(inDegree[i]==0){
                    q.push(i);
                }
            }
            vector<int>order;
            order.reserve(graph.size());

            while(!q.empty()){
                int curr=q.front();
                q.pop();
                order.push_back(curr);

                for(int nxt:graph[curr]){
                    if(--inDegree[nxt]==0){
                        q.push(nxt);
                    }
                }
            }
            if (order.size() != graph.size()) {
                return {};
            }
            return order;
        };
        vector<int> sortedGroups = topoSort(groupGraph, groupInDegree);
        if (sortedGroups.empty()) {
            return {};
        }
        vector<int> sortedItems = topoSort(itemGraph, itemInDegree);
        if (sortedItems.empty()) {
            return {};
        }
        vector<vector<int>> groupedItems(totalGroups);
        for (int item : sortedItems) {
            groupedItems[group[item]].push_back(item);
        }
        vector<int> result;
        result.reserve(n);
        for (int grp : sortedGroups) {
            for (int item : groupedItems[grp]) {
                result.push_back(item);
            }
        }

        return result;
    }
};