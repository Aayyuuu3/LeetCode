class Node{
public:
    Node *links[26] = {nullptr};
    bool endOfTheWord = false;
};

class Trie{
private: 
    Node *root;
public:

    Trie(){
        root = new Node();
    }

    void insert(const string &s){
        Node *node = root;

        for(const auto &c: s){
            int idx = c - 'a';

            if(node->endOfTheWord) return;

            if(node->links[idx] == nullptr)
                node->links[idx] = new Node();
            
            node = node->links[idx];
        }
        node->endOfTheWord = true;
    }

    int search(const string &s){
        Node *node = root;

        for(int i = 0; i < s.size(); i ++){
            int idx = s[i] - 'a';

            if (node->links[idx] == nullptr) return 0;
            
            node = node->links[idx];
            
            if (node->endOfTheWord) return i + 1;
        }
        return 0;
    }
};

class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Trie trie;

        for(const auto &s: dictionary)
            trie.insert(s);
    
        string ans;
        ans.reserve(sentence.size());

        stringstream ss(sentence);
        string word;

        while (ss >> word) {
            int len = trie.search(word);
            
            if (len == 0) ans.append(word);
            else ans.append(word, 0, len);

            ans.push_back(' ');
        }

        ans.pop_back();
        return ans;
    }
};