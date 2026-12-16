class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        //lets use the prefix and suffix array concept here
        // i was able to recognise that it is a pref-suff question
        int n = nums.size();
        vector<int> pref(n,1);
        vector<int> suff(n,1);

        // ready with prefix array 
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i]){
                pref[i] = pref[i-1] + 1;
            }
        }

        //ready with suffix array
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]>=nums[i]){
                suff[i] = suff[i+1] + 1;
            }
        }

        int prmax = -1;
        int sfmax = -1;
        for(int i=0;i<n;i++){
            prmax = max(prmax,pref[i]);
            sfmax = max(sfmax,suff[i]);
        }

        int maxi1 = max(prmax,sfmax);
        int maxi2 = -1;
        

        for(int i=0;i<n;i++){
            int left = 0;
            int right = 0;

            if(i > 0)
                left = pref[i-1];

            if(i < n-1)
                right = suff[i+1];

            // Can connect both sides
            if(i > 0 && i < n-1 && nums[i-1] > nums[i+1]) {
                maxi2 = max(maxi2, max(left, right) + 1);
            }
            else {
                maxi2 = max(maxi2, left + right + 1);
            }
        }

        if(n==2) return 2;
        return max(maxi1,maxi2);

    }
};