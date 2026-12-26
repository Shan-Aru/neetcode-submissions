class Solution {
public:
    bool palindrome(string s, int left, int right){
        while (left<right){
            if (s[left]!=s[right])return false;
            left+=1;
            right-=1;
        }
        return true;
    }
    void solve(string s,int ind,vector<string>&temp,vector<vector<string>>&ans){
        if(ind==s.length()){
            ans.push_back(temp);
            return;
        }
        for(int i=ind;i<s.length();i++){
            if (palindrome(s,ind,i)){
                temp.push_back(s.substr(ind,i-ind+1));
                solve(s,i+1,temp,ans);
                temp.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string>temp;
        vector<vector<string>>ans;
        solve(s,0,temp,ans);
        return ans;
    }
};
