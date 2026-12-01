class Solution {
public:
    vector<vector<int>> ans;

    void solve(vector<int>& candidates, int target, int index,
               vector<int>& current) {

        // Target complete
        if (target == 0) {
            ans.push_back(current);
            return;
        }

        // Target negative ho gaya
        if (target < 0) {
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // Current number target se bada hai
            if (candidates[i] > target)
                continue;

            // Choose
            current.push_back(candidates[i]);

            // i hi pass kar rahe hain
            // kyunki same number dobara use kar sakte hain
            solve(candidates, target - candidates[i], i, current);

            // Backtrack
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<int> current;

        solve(candidates, target, 0, current);

        return ans;
    }
};