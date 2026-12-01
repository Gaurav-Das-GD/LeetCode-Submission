class Solution {
public:
    void dfs(int room, vector<vector<int>>& rooms, vector<bool>& visited) {
        visited[room] = true;

        for (int key : rooms[room]) {
            if (!visited[key]) {
                dfs(key, rooms, visited);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int totalRooms = rooms.size();
        vector<bool> visited(totalRooms, false);

        dfs(0, rooms, visited);

        for (int i = 0; i < totalRooms; i++) {
            if (!visited[i]) {
                return false;
            }
        }

        return true;
    }
};
