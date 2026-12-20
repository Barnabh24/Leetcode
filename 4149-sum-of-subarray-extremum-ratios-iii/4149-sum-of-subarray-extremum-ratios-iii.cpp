class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int l = 0;
        int r = 0;
        int n = nums.size();
        long long sum = 0;
        while(l<n) {
            while(r<n && nums[l] == nums[r]) {
                r++;
            } 
            long long diff = r - l;
            sum += diff*(diff+1)/2;
            l = r;
        }
        return sum;
    }
};