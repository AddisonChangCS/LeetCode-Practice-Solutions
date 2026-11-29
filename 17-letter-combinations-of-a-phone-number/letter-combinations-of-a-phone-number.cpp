class Solution {
public:
    vector<string> result;
    string mappingNumber(char digit){
        switch(digit){
            case '2': return "abc";
            case '3': return "def";
            case '4': return "ghi";
            case '5': return "jkl";
            case '6': return "mno";
            case '7': return "pqrs";
            case '8': return "tuv";
            case '9': return "wxyz";
        }
        return "";
    }
    //Time: O(4^N)
    //Space: O(N)
    void backtrack(int index, string& path, const string& digits){
        string letters=mappingNumber(digits[index]);
        if(index==digits.size()){
            result.push_back(path);
            return;
        }
        for(const char& c : letters){
            path.push_back(c);
            backtrack(index+1, path, digits);
            path.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        string path;
        backtrack(0, path, digits);
        return result;
    }
};