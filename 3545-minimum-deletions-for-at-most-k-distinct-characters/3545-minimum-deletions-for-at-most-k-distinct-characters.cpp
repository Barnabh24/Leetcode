class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char,int>mpp;
        for(char x : s) {
            mpp[x]++;
        }

        if(mpp.size() <= k) {
            return 0;
        }

        vector<int>cnt;
        for(auto& it : mpp) {
            cnt.push_back(it.second);
        }

        sort(cnt.begin(), cnt.end());
        int del = cnt.size() - k;
        int ans = 0;
        for(int i=0; i<del; i++) {
            ans += cnt[i];
        }
        return ans;
    }
};