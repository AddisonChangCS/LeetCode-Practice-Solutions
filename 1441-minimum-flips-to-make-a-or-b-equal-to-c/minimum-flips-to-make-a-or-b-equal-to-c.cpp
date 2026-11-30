class Solution {
public:
    //Time: O(B)
    //Space: O(1)
    int minFlips(int a, int b, int c) {
        int ans=0;
        for(int i=0; i<32; i++, a>>=1, b>>=1, c>>=1){
            if(((a|b)&1)==(c&1)) continue;
            else{
                if(c&1) ans++;
                else ans+=(a&1)+(b&1);
            }
        }
        return ans;
    }
};