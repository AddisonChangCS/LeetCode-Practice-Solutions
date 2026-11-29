class Solution {
public:
    vector<vector<int>> ans;
    void backtrack(int k, int n, int i, vector<int>& path){
        if(path.size()>k) return;
        if(i==10 && path.size()==k){
            int sum=0;
            for(int x : path) sum+=x;
            if(sum==n) ans.push_back(path);  
            return;
        }
        else if(i<10){
            backtrack(k, n, i+1, path);
            path.push_back(i);
            backtrack(k, n, i+1, path);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> path;
        backtrack(k, n, 1, path);
        return ans;
    }
};