class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        map<int, int> mp;
        int n=nums.size();
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }
        int m = operations.size();
        for (int i = 0; i < m; i++) {
            nums[mp[operations[i][0]]] = operations[i][1];  // nums wale meh replace karenge
            mp[operations[i][1]] = mp[operations[i][0]];  // update karenge
        }
        return nums;
    }
};