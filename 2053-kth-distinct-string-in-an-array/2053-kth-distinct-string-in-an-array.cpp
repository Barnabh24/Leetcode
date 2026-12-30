class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(string x : arr) {
            mpp[x]++;
        }

        int cnt = 0;
        for(const auto& x : arr) {
            if(mpp[x] == 1) {
                cnt++;
                if(cnt == k) {
                    return x;
                }
            }
        }
        return "";

    }
};