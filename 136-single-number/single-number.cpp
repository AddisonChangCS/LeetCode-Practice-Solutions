class Solution {
public:
    //Time: O(N)
    //Space: O(1)
    int singleNumber(vector<int>& nums) {
        int ans=nums[0];
        for(int i=1; i<nums.size(); i++){
            ans^=nums[i];
        }
        return ans;
    }
};