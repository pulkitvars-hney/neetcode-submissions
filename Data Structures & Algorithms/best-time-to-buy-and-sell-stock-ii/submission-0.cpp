class Solution {
public:
  int helper(int i,int b,vector<int>&prices){
    int n=prices.size();
    if(i==n){
        return 0;
    }
    if(dp[i][b]!=-1){
        return dp[i][b];
    } 
    if(b==0){

    int buy=-prices[i]+helper(i+1,1,prices);
    int notbuy=helper(i+1,b,prices);
    return dp[i][b]= max(buy,notbuy);
    }
    else{
    int sell=prices[i]+helper(i+1,0,prices);
    int notsell=helper(i+1,b,prices);
    return dp[i][b]=max(notsell,sell);
    }
  }
        vector<vector<int>> dp;
    int maxProfit(vector<int>& prices) {
        int maxprofit=0;
        // 0 means buy
        int n=prices.size();
        dp.assign(n,vector<int>(2,-1));
        return helper(0,0,prices);
    }
};