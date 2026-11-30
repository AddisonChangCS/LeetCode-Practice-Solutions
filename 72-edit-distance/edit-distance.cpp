class Solution {
public:
    vector<vector<int>> dp;
    //Time: O(MN)
    //Space: O(MN)
    int minDistance(string word1, string word2) {
        dp=vector<vector<int>>(word1.size()+1, vector<int>(word2.size()+1, 0));
        for(int i=0; i<=word1.size(); i++) dp[i][0]=i;
        for(int j=0; j<=word2.size(); j++) dp[0][j]=j;
        //insert: word2[j] is matched-> j++
        //delete: word1[i] is ignored-> i++
        //replace: word1[i] and word2[j] are processed-> i++, j++
        for(int i=1; i<=word1.size(); i++){
            for(int j=1; j<=word2.size(); j++){
                if(word1[i-1]==word2[j-1]) dp[i][j]=dp[i-1][j-1];
                else dp[i][j]=min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]})+1;
            }
        }
        return dp.back().back();

    }
};