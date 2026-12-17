
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {

        vector<int> ans;

        for (int num : nums) {
            if (num % 2 == 0) {
                ans.insert(ans.begin(), num);
            }
            else {
                ans.push_back(num);
            }
        }

        return ans;
    }
};
