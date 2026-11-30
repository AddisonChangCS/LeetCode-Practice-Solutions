struct TrieNode{
    array<TrieNode*, 26> children{};
    bool isEnd=false;
    
    TrieNode(){}
};
/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
class Trie {
private:
    TrieNode* root;
public:
    Trie() {
        root=new TrieNode();
    }
    //Time: O(N)
    //Space: O(N)
    void insert(string word) {
        TrieNode* cur=root;
        for(char const& c: word){
            if(!cur->children[c-'a']) cur->children[c-'a']=new TrieNode();
            cur=cur->children[c-'a'];
        }
        cur->isEnd=true;
    }
    //Time: O(N)
    //Space: O(1)
    bool search(string word) {
        TrieNode* cur=root;
        for(char const& c: word){
            if(!cur->children[c-'a']) return false;
            cur=cur->children[c-'a'];
        }
        return cur->isEnd;
    }
    //Time: O(N)
    //Space: O(1)
    bool startsWith(string prefix) {
        TrieNode* cur=root;
        for(char const& c: prefix){
            if(!cur->children[c-'a']) return false;
            cur=cur->children[c-'a'];
        }
        return true;
    }
};
