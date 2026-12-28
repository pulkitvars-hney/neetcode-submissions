class Solution {
   public:
    void helper(int i, vector<int>& nums, vector<int>& temp, vector<vector<int>>& ans) {
        int n = nums.size();

        if (i == n) {
            ans.push_back(temp);
            return;
        }

        // Pick
        temp.push_back(nums[i]);
        helper(i + 1, nums, temp, ans);
        temp.pop_back();

        // Not pick: skip all duplicates
        while (i < n - 1 && nums[i] == nums[i + 1]) {
            i++;
        }

        helper(i + 1, nums, temp, ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;

        helper(0, nums, temp, ans);

        return ans;
    }
};
