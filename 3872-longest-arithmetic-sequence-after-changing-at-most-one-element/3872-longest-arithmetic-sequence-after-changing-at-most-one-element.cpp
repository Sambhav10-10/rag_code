class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        int ans = 2;
        int start = 0;

        while (start < n - 1) {
            int end = start + 1;
            long long d = 1LL * nums[end] - nums[start];

            
            while (end + 1 < n &&
                   1LL * nums[end + 1] - nums[end] == d) {
                end++;
            }

            int len = end - start + 1;
            int left = len, right = len;

            
            if (start > 0) {
                long long newVal = nums[start] - d;
                left++;

                int i = start - 2;

                while (i >= 0 && newVal - nums[i] == d) {
                    left++;
                    newVal = nums[i];
                    i--;
                }
            }

           
            if (end < n - 1) {
                long long newVal = nums[end] + d;
                right++;

                int i = end + 2;

                while (i < n && nums[i] - newVal == d) {
                    right++;
                    newVal = nums[i];
                    i++;
                }
            }

            ans = max(ans, max(left, right));

            
            start = end;
        }

        return ans;
    }
};