class Solution {
public:
    void solve(vector<int>& nums,int ind, int target,vector<int>&temp,vector<vector<int>>&ans) 
    {
        if(target==0){
            ans.push_back(temp);
            return;
        }   
        if(ind==nums.size() || target<0)return;
        temp.push_back(nums[ind]);
        solve(nums,ind,target-nums[ind],temp,ans);
        temp.pop_back();
        solve(nums,ind+1,target,temp,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(nums,0,target,temp,ans);
        return ans;
    }
};
