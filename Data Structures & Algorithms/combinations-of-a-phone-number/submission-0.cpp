class Solution {
   public:
    vector<string> mpp = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void helper(int i, string& temp, vector<string>& ans, string& digits) {
        int n = digits.size();
        if (i == n) {
            ans.push_back(temp);
            return;

        }
        int value=(digits[i]-'0');
        for(int j=0;j<mpp[value-2].size();j++){
            temp+=mpp[value-2][j];
            helper(i+1,temp,ans,digits);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.size() == 0) {
            return {};
        }
        string temp;
        vector<string> ans;
        helper(0, temp, ans, digits);
        return ans;
    }
};
