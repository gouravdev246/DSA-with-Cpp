class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited(n, false);
        queue<int> q;
        
        // Start at room 0
        q.push(0);
        visited[0] = true;
        int visitedCount = 0;
        
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            visitedCount++;
            
            // Collect all keys in the current room
            for (int key : rooms[curr]) {
                if (!visited[key]) {
                    visited[key] = true;
                    q.push(key);
                }
            }
        }
        
        return visitedCount == n;
    }
};
