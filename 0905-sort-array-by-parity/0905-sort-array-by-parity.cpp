
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {

        vector<int> even;
        vector<int> odd;
        vector<int> ans;

        for (int num : nums) {

            if (num % 2 == 0) {
                even.push_back(num);
            }
            else {
                odd.push_back(num);
            }
        }

        for (int num : even) {
            ans.push_back(num);
        }

        for (int num : odd) {
            ans.push_back(num);
        }

        return ans;
    }
};
