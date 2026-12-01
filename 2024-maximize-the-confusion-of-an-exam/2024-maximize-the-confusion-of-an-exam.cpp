class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        vector<int> freq(2, 0);
        int i = 0;
        int j = 0;
        int n = answerKey.size();
        int len = 0;
        while(j < n){
            if(answerKey[j] == 'T') freq[0] += 1;
            else freq[1] += 1;

            while(freq[0] > k && freq[1] > k){
                if(answerKey[i] == 'T') freq[0] -= 1;
                else freq[1] -= 1;
                i ++;
            }
            
            len = max(len, j - i + 1);
            j += 1;
        }
        return len;
    }
};