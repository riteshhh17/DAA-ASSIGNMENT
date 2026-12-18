class Solution {
public:
    void solve(int num,int &ans){
        if(num==0) return;
    
        if(num%2==0){
            ans++;
            solve(num/2,ans);
        }
        else{
            ans++;
            solve(num-1,ans);
        }
        
        
    }
    int numberOfSteps(int num) {
        int ans=0;
        solve(num,ans);
        return ans;
        
    }
};