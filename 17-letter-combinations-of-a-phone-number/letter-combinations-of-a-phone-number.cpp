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
    void backtrack(int index, string path, const string& digits){
        string letters=mappingNumber(digits[index]);
        for(int i=0; i<letters.size(); i++){
            if(index==digits.size()-1) result.push_back(path+letters[i]);
            else backtrack(index+1, path+letters[i], digits);
        }
    }
    vector<string> letterCombinations(string digits) {
        backtrack(0, "", digits);
        return result;
    }
};