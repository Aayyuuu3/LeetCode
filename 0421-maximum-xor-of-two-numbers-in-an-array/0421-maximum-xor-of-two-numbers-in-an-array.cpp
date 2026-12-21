class Node{
public:
    Node *links[2] = {nullptr};
};

class Trie{
    Node *root;
public:
    Trie(){
        root = new Node();
    }
    void insert(int num){
        Node *node = root;

        for(int i = 31; i >= 0; i --){
            int bit = (num >> i) & 1;

            if(node->links[bit] == nullptr)
                node->links[bit] = new Node();
            
            node = node->links[bit];
        }
    }

    int getMax(int num){
        Node *node = root;
        int mx = 0;

        for(int i = 31; i >= 0; i --){
            int bit = (num >> i) & 1;

            if(node->links[1 - bit] != nullptr){
                mx = (mx << 1) | 1;
                // mx = mx * 2 + 1;
                node = node->links[1 - bit];
            }

            else{
                mx = (mx << 1);
                node = node->links[bit];
            }
        }
        return mx;
    }
};

class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        Trie *trie = new Trie();
        
        for(int num: nums)
            trie->insert(num);
        
        int mx = 0;
        for(int num: nums)
            mx = max(mx, trie->getMax(num));

        return mx;
    }
};