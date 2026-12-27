class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
      int n = nums.size();

        int xr = 0;

        for (int x : nums) {
            xr |= x;
        }

        return 1LL * xr * (1LL << (n - 1));
    }
};