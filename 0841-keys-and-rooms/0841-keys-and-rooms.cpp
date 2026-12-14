class Solution {
public:
// DFS APPROACH
    void dfs(int src,vector<vector<int>>&rooms,vector<bool>& visited){
        visited[src]=true;
        for(int neigh:rooms[src]){
            if(!visited[neigh]){
                dfs(neigh,rooms,visited);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,false);
        dfs(0,rooms,visited);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                return false;
            }
        }
        return true;
    }
};