class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int l = 0;
        long long curr = 0;
        int freq = 1;

        curr += nums[l];

        for(int r=1; r<nums.size(); r++) {
            curr += nums[r];

            while((long)nums[r]*(r-l+1) - curr > k) {
                curr -= nums[l];
                l++;
            }
            freq = max(freq,r-l+1);
        }
        return freq;
    }
};