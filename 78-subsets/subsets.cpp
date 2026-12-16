class Solution {
public:
    void solve(int index,vector<vector<int>> &result, const vector<int> nums, vector<int> &temp){
        if(index==nums.size()){
            result.push_back({temp});
            return;

        }
        temp.push_back(nums[index]);
        solve(index+1,result,nums,temp);
        temp.pop_back();
        solve(index+1,result,nums,temp);

        



    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>result;
        vector<int>temp;
        solve(0,result,nums,temp);
        return result;
    }
};