class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        sort(deck.begin(), deck.end());
        
        queue<int> q;
        for (int i = 0; i < n; i++) {
            q.push(i);
        }
        
        vector<int> result(n);
        for (int card : deck) {
            // 1. Reveal the top card position
            int idx = q.front();
            q.pop();
            result[idx] = card;
            
            // 2. Move the next top card position to the bottom
            if (!q.empty()) {
                q.push(q.front());
                q.pop();
            }
        }
        
        return result;
    }
};
