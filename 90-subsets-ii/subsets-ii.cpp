class Solution {
public:
    void getallsubset(vector<int>&nums ,vector<vector<int>>&ans,vector<int>&ams,int i){
        if(i==nums.size()){
            ans.push_back({ams});
            return;
        }
        ams.push_back(nums[i]);
        getallsubset(nums ,ans,ams, i+1);
        ams.pop_back();
        int idx=i+1;
        while(idx<nums.size() && nums[idx]==nums[idx-1]) idx++;
        getallsubset(nums ,ans,ams, idx);


    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>ams;
        getallsubset(nums,ans,ams,0);
        return ans;
        
        
    }
};
 