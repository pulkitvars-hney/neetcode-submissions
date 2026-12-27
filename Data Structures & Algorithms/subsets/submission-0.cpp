class Solution {
public:
    void helper(int i,vector<int>& temp,vector<vector<int>>&ans,vector<int>&nums){
        int n=nums.size();
        if(i==n){
            ans.push_back(temp);
            return;
        }
        int j=i;
        while(j<n-1&&nums[j+1]==nums[j]){
            j++;
        }
        temp.push_back(nums[i]);
        helper(j+1,temp,ans,nums);
        temp.pop_back();
        helper(j+1,temp,ans,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        vector<int>temp;
        helper(0,temp,ans,nums);
        return ans;

    }
};
