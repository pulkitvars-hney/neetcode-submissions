class Solution {
public:
//   int helper(int i,int b,vector<int>&prices){
//     int n=prices.size();
//     if(i==n){
//         return 0;
//     }
//     if(dp[i][b]!=-1){
//         return dp[i][b];
//     } 
//     if(b==0){

//     int buy=-prices[i]+helper(i+1,1,prices);
//     int notbuy=helper(i+1,b,prices);
//     return dp[i][b]= max(buy,notbuy);
//     }
//     else{
//     int sell=prices[i]+helper(i+1,0,prices);
//     int notsell=helper(i+1,b,prices);
//     return dp[i][b]=max(notsell,sell);
//     }
//   }
        // vector<vector<int>> dp;
    int maxProfit(vector<int>& prices) {
        // 0 means buy
        int n=prices.size();
        vector<vector<int>>dp(n,vector<int>(2,0));
        dp[n-1][0]=0;
        dp[n-1][1]=prices[n-1];

        for(int i=n-2;i>=0;i--){
            dp[i][0]=max(-prices[i]+dp[i+1][1],dp[i+1][0]);
            dp[i][1]=max(prices[i]+dp[i+1][0],dp[i+1][1]);
            
            
        }
        return dp[0][0];
    }
};