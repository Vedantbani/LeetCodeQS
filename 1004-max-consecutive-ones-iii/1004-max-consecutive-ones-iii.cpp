class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0, r = 0, zero = 0, maxlen = 0, len = 0;
        while (r < n) {
            if (nums[r] == 0)
                zero++;
            if (zero > k) {  // jabb tak zero jayda hai tabtak 
                if (nums[l] == 0)  // minus karenge aage se
                    zero--;
                l++;
            }
            if (zero <= k) {  /// valid hoga tabhi len calculate karenge
                len = r - l + 1;
                maxlen = max(len, maxlen);
            }
            r++;
        }
        return maxlen;
    }
};