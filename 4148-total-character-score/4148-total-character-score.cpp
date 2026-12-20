class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sum = 0;
        int freq[26] = {0};
        for(char ch : word) {
            freq[ch-'a']++;
        }

        for(int i=0; i<chars.length(); i++) {
            sum += min(freq[chars[i] - 'a'],limits[i]);
        }
        return sum;
    }
};