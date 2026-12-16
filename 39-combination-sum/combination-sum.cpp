class Solution {
public:
    void solve(int index,vector<vector<int>>&result,vector<int>&temp,const vector<int> candidates,int target,int &currsum){
        if(currsum==target){
            result.push_back({temp});
            return;
        }
        if(currsum>target || index==candidates.size()) return;
        currsum+=candidates[index];
        temp.push_back(candidates[index]);

        solve(index,result,temp,candidates,target,currsum);
        currsum-=candidates[index];
        temp.pop_back();
        solve(index+1,result,temp,candidates,target,currsum);

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int>temp;
        int currsum=0;
        solve(0,result,temp,candidates,target,currsum);
        return result;

            
    }
};