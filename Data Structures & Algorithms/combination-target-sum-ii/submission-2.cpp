class Solution {
   public:
    void helper(int i, vector<int>& temp, vector<vector<int>>& ans, vector<int>& c, int target) {
        int n = c.size();
        if (i == n) {
            if (target == 0) {
                ans.push_back(temp);
            }
            return;
        }
          if (i == n || target < 0) return;
        temp.push_back(c[i]);
        helper(i + 1, temp, ans, c, target - c[i]);
        temp.pop_back();
        while( i<n-1&& c[i+1]==c[i]){
            i++;
        }
        helper(i + 1, temp, ans, c, target);


    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> temp;
        vector<vector<int>> ans;
        helper(0, temp, ans, candidates, target);
        return ans;
    }
};
