class Solution {
public:
    vector<int> dp = vector<int>(46,-1);
    int climbStairs(int n) {
        dp[0] = 1;
        dp[1] = 1;
        if(n==1 || n==0) return 1;
        if(n<0) return 0;
        if(dp[n]!=-1) return dp[n];
        return dp[n] = climbStairs(n-1) + climbStairs(n-2);
    }
};