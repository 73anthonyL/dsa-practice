class Solution {
public:
    int singleNumber(vector<int>& nums) {
        long long ones = 0;
        long long twos = 0;

        for (int num : nums) {
            ones = (ones ^ num) & ~twos; // if ones is occupied this will always be 0
            twos = (twos ^ num) & ~ones; // if twos is occupied that means one is also occupied this will go to 0 because the state is accepted
        }
        return (int) ones;
    }
};