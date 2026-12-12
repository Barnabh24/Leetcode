class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] < 0 ) {
                nums[i] = abs(nums[i]);
            }
        }

        sort(nums.begin(), nums.end());
        long long ans;

        ans = 1LL*100000*nums[n-1]*nums[n-2];
        return ans;
        
    }
};