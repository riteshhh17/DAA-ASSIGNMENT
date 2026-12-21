class Solution {
public:
    bool isPalindrome(string s) {
        string s2="";
        for(char val:s){
            if(isalnum(val)){
                s2.push_back(tolower(val));
            }
         
        }
        string new1=s2;
        reverse(s2.begin(),s2.end());
        return s2==new1;
        
    }
};