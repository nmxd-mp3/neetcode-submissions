class Solution {

public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        vector<int> left, right;

        int j = nums.size() - 1;
        for (int i = 0; i < nums.size(); i++) {
            if (i == 0 && j == nums.size() - 1) {
                left.push_back(1);
                right.push_back(1);
                
            } else {
                left.push_back(left[i - 1] * nums[i - 1]);
                right.push_back(right[i - 1] * nums[j + 1]);
            }

            j--;
        } 


        for (int i = 0; i < nums.size(); i++)
            res.push_back(left[i] * right[nums.size() - 1 - i]);

        return res;
    }
};
