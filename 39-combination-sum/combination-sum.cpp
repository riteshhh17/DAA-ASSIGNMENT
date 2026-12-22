class Solution {
public:
    void solve(int index, vector<vector<int>>& result,
               vector<int>& temp, vector<int>& candidates, int target) {

        if (target == 0) {
            result.push_back(temp);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            if (candidates[i] > target) continue;

            temp.push_back(candidates[i]);

            solve(i, result, temp, candidates, target - candidates[i]);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> temp;

        solve(0, result, temp, candidates, target);

        return result;
    }
};