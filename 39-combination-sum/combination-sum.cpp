class Solution {
public:
    void backtrack(vector<int>& candidates, int target, int index, vector<int>& current, vector<vector<int>>& result) {
        // Base case: valid combination found
        if (target == 0) {
            result.push_back(current);
            return;
        }
        
        // Base case: out of bounds or target exceeded
        if (target < 0 || index >= candidates.size()) {
            return;
        }
        
        // Choice 1: Include candidates[index] (stay at the same index to allow reuse)
        current.push_back(candidates[index]);
        backtrack(candidates, target - candidates[index], index, current, result);
        current.pop_back(); // Backtrack
        
        // Choice 2: Skip candidates[index] and move to the next candidate
        backtrack(candidates, target, index + 1, current, result);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(candidates, target, 0, current, result);
        return result;
    }
};
