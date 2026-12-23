class TrieNode{
public:
    TrieNode *links[2] = {nullptr};
};

class Trie{
private: 
    TrieNode *root;
public:

    Trie(){
        root = new TrieNode();
    }

    void insert(const int &num){
        TrieNode *node = root;

        for(int i = 31; i >= 0; i --){
            int bit = (num >> i) & 1;

            if(node->links[bit] == nullptr)
                node->links[bit] = new TrieNode();

            node = node->links[bit];
        }
    }

    int getMax(const int &x){
        TrieNode *node = root;
        int mx = 0;

        for(int i = 31; i >= 0; i --){
            int bit = (x >> i) & 1;

            if(node->links[1 - bit]){
                mx |= (1 << i);
                node = node->links[1 - bit];
            }                

            else node = node->links[bit];
        }
        return mx;
    }
};

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        Trie trie;
 
        sort(nums.begin(), nums.end());

        for(int i = 0; i < queries.size(); i ++)
            queries[i].push_back(i);
        
        sort(queries.begin(), queries.end(), [](const vector<int> &a, const vector<int> &b){
            return a[1] < b[1];
        });

        vector<int> ans(queries.size(), -1);

        int i = 0;

        for(int k = 0; k < queries.size(); k ++){
            int element = queries[k][1];

            for(int j = i; j < nums.size(); j ++){
                if(nums[j] <= element){
                    trie.insert(nums[j]);
                    i ++;
                }
                else break;
            }

            if(i != 0){
                int mx = trie.getMax(queries[k][0]);
                ans[queries[k][2]] = mx;
            } 
        }

        return ans;
    }
};