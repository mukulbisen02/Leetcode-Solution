class Solution {
public:
    // Helper Function
    void fun(vector<int>& candidates, int target, int n, int idx,
             int sum, vector<int>& diary, vector<vector<int>>& result) {

        // Base Case
        if (idx == n) {
            if (sum == target) {
                result.push_back(diary);
            }
            return;
        }

        // Choice 1 - Don't pick the current element
        fun(candidates, target, n, idx + 1, sum, diary, result);

        // Choice 2 - Pick the current element
        if (candidates[idx] + sum <= target) {

            // Choose
            diary.push_back(candidates[idx]);
            sum += candidates[idx];

            // Recursive call (same idx because reuse is allowed)
            fun(candidates, target, n, idx, sum, diary, result);

            // Backtrack
            diary.pop_back();
            sum -= candidates[idx];
        }
    }

    // Main function
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();

        vector<int> diary;
        vector<vector<int>> result;

        fun(candidates, target, n, 0, 0, diary, result);

        return result;
    }
};