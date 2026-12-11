class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.size();
        queue<int> radiant, dire;
        
        // 1. Populate queues with the initial indices of each senator
        for (int i = 0; i < n; i++) {
            if (senate[i] == 'R') {
                radiant.push(i);
            } else {
                dire.push(i);
            }
        }
        
        // 2. Simulate the voting rounds
        while (!radiant.empty() && !dire.empty()) {
            int r_idx = radiant.front();
            int d_idx = dire.front();
            
            radiant.pop();
            dire.pop();
            
            // The senator with the smaller index acts first and bans the other
            if (r_idx < d_idx) {
                radiant.push(r_idx + n); // Re-enter for the next round
            } else {
                dire.push(d_idx + n);    // Re-enter for the next round
            }
        }
        
        // 3. The party with remaining senators wins
        return radiant.empty() ? "Dire" : "Radiant";
    }
};
