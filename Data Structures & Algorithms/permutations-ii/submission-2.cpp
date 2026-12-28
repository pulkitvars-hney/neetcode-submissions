class Solution {
   public:
    void helper(vector<int>& vis, vector<int>& temp, vector<vector<int>>& ans, vector<int>& nums) {
        int n = nums.size();
        if (temp.size() == n) {
            ans.push_back(temp);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (vis[i] == 1) {
                continue;
            }
            if (i > 0 && nums[i] == nums[i - 1] && !vis[i - 1]) continue;

            vis[i] = 1;
            temp.push_back(nums[i]);
            helper(vis, temp, ans, nums);
            temp.pop_back();
            vis[i] = 0;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<int> temp;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> vis(n + 1, 0);
        vector<vector<int>> ans;
        helper(vis, temp, ans, nums);
        return ans;
    }
};