class Solution {
public:
    string reverseWords(string s) {
        vector<string>words;
        int n = s.length();
        int l = 0;

        while(l<n) {
            while(l<n && s[l] == ' ') {
                l++;
            }
            if(l>=n) {
                break;
            }

            int start = l;
            while(l<n && s[l] != ' ') {
                l++;
            }
            words.push_back(s.substr(start,l-start));
        }

        reverse(words.begin(), words.end());

        string ans;

        for(int j=0; j<words.size(); j++) {
            ans += words[j];
            if(j<words.size() -1) {
                ans += " ";
            }
        }
        return ans;

    }
};