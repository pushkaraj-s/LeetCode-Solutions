class Solution {
public:
    void dfsHelper(int u, vector<bool> &vis, vector<vector<int>> &rooms){
        vis[u] = true;

        for(int neigh : rooms[u]){
            if(!vis[neigh]){
                dfsHelper(neigh, vis, rooms);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool> vis(rooms.size());

        dfsHelper(0, vis, rooms);

        for(bool val : vis){
            if(val == false){
                return false;
            }
        }
        
        return true;
    }
};