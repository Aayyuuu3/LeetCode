class TrieNode{
public:
    TrieNode* links[26] = {nullptr};
    int isEndOfWord = 0;
};

class Trie{
public:
    TrieNode* root;

    Trie(){
        root = new TrieNode();    
    }

    void insert(string &word){
        TrieNode* node = root;
        
        for(auto &c: word){
            int idx = c - 'a';

            if(node->links[idx] == nullptr)
                node->links[idx] = new TrieNode();
            
            node = node->links[idx];
        }
        node->isEndOfWord ++;
    }

    int countWordsEqualTo(string &word){
        TrieNode* node = root;
        
        for(auto &c: word){
            int idx = c - 'a';

            if(node->links[idx] == nullptr)
                return 0;

            node = node->links[idx];
        }
        return node->isEndOfWord;
    }
};


class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string &s1, const string &s2){
            if(s1.length() == s2.length())
                return s1 < s2;
            return s1.length() < s2.length();
        });

        Trie* trie = new Trie();

        int mxLen = 0;
        string ans = "";

        for(auto &word: words){
            trie->insert(word);

            bool check = true;
            for(int i = 0; i < word.size(); i ++){
                string str = word.substr(0, i + 1);
                
                if(!trie->countWordsEqualTo(str)){
                    check = false;
                    break;
                }
            }

            if(check && word.size() > mxLen){
                mxLen = word.size();
                ans = word;
            }
        }
        return ans;
    }
};