class Solution {
public:
    int maximumScore(int a, int b, int c) {
        vector<int> stone(3);
        stone[0] = a;
        stone[1] = b;
        stone[2] = c;
        sort(stone.begin(), stone.end());
        if(stone[0] + stone[1] <= stone[2]) return stone[0] + stone[1];
        return stone[2] + (stone[0] + stone[1] - stone[2]) / 2; 
    }
};