class Solution {
public:
    vector<int> hold, empty;
    //Time: O(N)
    //Space: O(N)
    int maxProfit(vector<int>& prices, int fee) {
        hold=vector<int>(prices.size(), 0);
        empty=vector<int>(prices.size(), 0);
        hold[0]=(-prices[0]);
        empty[0]=0;
        for(int i=1; i<prices.size(); i++){
            hold[i]=max(hold[i-1], empty[i-1]-prices[i]);
            empty[i]=max(empty[i-1], hold[i-1]+prices[i]-fee);
        }
        return max(hold.back(), empty.back());
    }
};