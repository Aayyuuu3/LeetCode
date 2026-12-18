class TrieNode{
public:
    TrieNode *links[26] = {nullptr};
    bool isEndOfTheWord = false;
};

class Trie{
public:
    TrieNode *root;

    Trie(){
        root = new TrieNode();
    }

    void insert(const string &word){
        TrieNode *node = root;
        
        for(auto &c: word){
            int idx = c - 'a';
        
            if(node->links[idx] == nullptr)
                node->links[idx] = new TrieNode();
        
            node = node->links[idx];
        }
        node->isEndOfTheWord = true;
    }

    bool search(const string &word){
        TrieNode *node = root;
        
        for(auto &c: word){
            int idx = c - 'a';
        
            if(node->links[idx] == nullptr)
                return false;
        
            node = node->links[idx];

            if(node->isEndOfTheWord == false)
                return false;
        }
        return node->isEndOfTheWord;
    }
};

class Solution {
public:
    string longestWord(vector<string>& words) {
        Trie *trie = new Trie();

        for(auto &word: words)
            trie->insert(word);

        string ans = "";

        for(auto &word: words){
            if(trie->search(word)){
                if(word.size() > ans.size() || (word.size() == ans.size() && ans > word))
                    ans = word;
            }
        }
        return ans;
    }
};