class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int runningSum = 0;
        unordered_map<int, int> prev;

        int ans = 0;
        prev[0] = 1;
        for (int& num : nums) {
            runningSum += num;
            ans += prev[runningSum - k];
            prev[runningSum]++;
        }

        return ans;
    }
};