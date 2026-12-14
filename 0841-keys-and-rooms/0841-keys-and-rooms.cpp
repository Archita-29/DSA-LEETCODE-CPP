class Solution {
public:
// BFS APPROACH
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,false);
        queue<int>q;

        visited[0]=true;
        int visitedCount=1;
        q.push(0);

        while(!q.empty()){
            int curr=q.front();
            q.pop();

            for(int key:rooms[curr]){
                if(!visited[key]){
                    visited[key]=true;
                    visitedCount++;
                    q.push(key);
                }
            }
        }
        return visitedCount==n;
    }
};