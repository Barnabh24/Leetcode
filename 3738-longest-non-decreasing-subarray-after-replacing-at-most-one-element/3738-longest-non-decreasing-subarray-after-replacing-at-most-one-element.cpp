class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        if(n<=2) {
            return n;
        }

        vector<int>pref(n,1);
        for(int i=1; i<n; i++) {
            if(nums[i] >= nums[i-1]) {
                pref[i] = pref[i-1] + 1;
            }else { 
                continue;
            }
        }
        vector<int>suff(n,1);
        for(int i=n-2; i>=0; i--) {
            if(nums[i] <= nums[i+1]) {
                suff[i] = suff[i+1] + 1;
            }
        }

        // int can1 = nums[0] + suff[1];
        // int can2 = nums[n-1] + pref[n-2];
        // int max_pref = -1;
        // for(int i=0; i<n; i++) {
        //     max_pref = max(max_pref, pref[i]);
        // }

        // int max_suff = -1;
        // for(int i=0; i<n; i++) {
        //     max_suff = max(max_suff,suff[i]);
        // }
        // int maxi = max(can1, can2);
        // int maxi2 = max(max_pref,max_suff);

        // int final = max(maxi,maxi2);
        // for(int i=1; i<n-1; i++) {
        //     final = max(final,max(pref[i-1] + 1, 1+ suff[i+1]));
        // }
        // return final;

        int ans = max(1+suff[1], pref[n-2]+1);

        for(int i=1; i<n-1; i++) {
            ans = max({ans,pref[i-1]+1,1+suff[i+1]});

            if(nums[i-1] <= nums[i+1]) {
                ans = max(ans,pref[i-1]+1+suff[i+1]);
            }
        }
        return ans;
        
    }
};