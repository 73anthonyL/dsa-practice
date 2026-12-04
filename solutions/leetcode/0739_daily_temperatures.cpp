class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int N = (int) temperatures.size();
        vector<int> ans(N);
        stack<pair<int, int>> stck;
        for (int i = N - 1; i >= 0; i--) {
            while (!stck.empty() && stck.top().first <= temperatures[i]) {
                stck.pop();
            }

            ans[i] = (stck.empty()) ? 0 : stck.top().second - i;
            stck.push(make_pair(temperatures[i], i));
        }

        return ans;
    }
};