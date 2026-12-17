class Solution {
public:
    int thirdMax(vector<int>& nums) {

        // Step 1: Convert vector into set
        set<int> s(nums.begin(), nums.end());

        // Step 2: Convert set back into vector
        vector<int> v(s.begin(), s.end());

        // Step 3: Find size
        int n = v.size();

        // Step 4: Return third maximum
        if (n >= 3) {
            return v[n - 3];
        }

        // Otherwise return maximum
        return v[n - 1];
    }
};