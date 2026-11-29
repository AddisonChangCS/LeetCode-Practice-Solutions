class Solution {
public:
    vector<long long> filled;
    vector<long long> oneleft;
    const long long MOD=(1000000007LL);
    //Time: O(N)
    //Space: O(2N)
    int numTilings(int n) {
        if(n==1) return 1;
        if(n==2) return 2;
        filled.push_back(1);
        oneleft.push_back(1);
        filled.push_back(1);
        oneleft.push_back(0);
        filled.push_back(2);
        oneleft.push_back(1);
        for(int i=3; i<=n; i++){
            filled.push_back((filled[i-1]+filled[i-2]+oneleft[i-1]*2)%MOD);
            oneleft.push_back((oneleft[i-1]+filled[i-2])%MOD);
        }
        return filled.back() % MOD;
    }
};