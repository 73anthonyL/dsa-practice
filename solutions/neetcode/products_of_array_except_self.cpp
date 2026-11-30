class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pref((int)nums.size()), suff((int)nums.size());
        int running = 1;
        for (int i = 0; i < (int) nums.size(); i++) {
            running *= nums[i];
            pref[i] = running;
        }

        running = 1;
        for (int i = ((int) nums.size()) - 1; i >= 0; i--) {
            running *= nums[i];
            suff[i] = running;
        }

        vector<int> ans;
        for (int i = 0; i < (int) nums.size(); i++) {
            int preproduct = (i) ? pref[i-1] : 1;
            int postproduct = (i == ((int) nums.size()) - 1) ? 1 : suff[i+1];
            ans.push_back(preproduct * postproduct);
        }
        return ans;
    }
};
