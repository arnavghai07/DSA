class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int lsum = 0, ssum = 0;

        for (int i = 0; i < k; i++) {
            ssum += nums[i];
            lsum += nums[n - 1 - i];
        }

        return abs(lsum - ssum);
    }
};