class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int res = 0;

        for (int num : nums) {
            int digits = (int)log10(num) + 1;

            if (digits % 2 == 0) {
                res++;
            }
        }

        return res;
    }
};