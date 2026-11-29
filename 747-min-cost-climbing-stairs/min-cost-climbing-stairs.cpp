class Solution {
public:
    vector<int> dp;
    //Time: O(N)
    //Space: O(N)
    int minCostClimbingStairs(vector<int>& cost) {
        dp.push_back(cost[0]);
        dp.push_back(cost[1]);
        for(int i=2; i<cost.size(); i++){
            dp.push_back(cost[i]+min(dp[i-1], dp[i-2]));
        }
        int target=cost.size();
        return min(dp[target-1], dp[target-2]);
    }
};