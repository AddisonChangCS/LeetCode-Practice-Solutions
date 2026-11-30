class Solution {
public:
    //Time: O(N)
    //Space: O(N)
    vector<int> countBits(int n) {
       vector<int> dp(n+1, 0);
       if(n==0) return dp;
       dp[0]=0;
       dp[1]=1;
       for(int i=2; i<=n; i++){
        dp[i]=dp[i>>1]+(i&1);
       } 
       return dp;
    }
};