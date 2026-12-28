class Solution {
public:
    void helper(int i,vector<int>& temp,vector<vector<int>>& ans,int n,int k){
        if(temp.size()==k){
            ans.push_back(temp);;
            return;
        }
        if(i==n){
            return;
        }
        for(int j=i;j<n;j++){
            temp.push_back(j+1);
            helper(j+1,temp,ans,n,k);
            temp.pop_back();    
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>temp;
        vector<vector<int>>ans;
        helper(0,temp,ans,n,k);
        return ans;
    }
};