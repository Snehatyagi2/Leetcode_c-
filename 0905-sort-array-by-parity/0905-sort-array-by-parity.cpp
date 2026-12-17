class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0,j=nums.size()-1;
        while(i<j){
            while(nums[i]%2==0){
                i++;
                if(i>=j) break;
            }
            while(nums[j]%2==1){
                j--;
                if(i>=j) break;
            }
            if(i>=j) break;
            swap(nums[i],nums[j]);
        }
        return nums;
    }
};