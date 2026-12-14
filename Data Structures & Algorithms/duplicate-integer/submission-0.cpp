class Solution {
public:
    /*
    - scan thru the array
    - if seeing num for first time, add to stack
    - 
    */
    bool hasDuplicate(vector<int>& nums) {
        vector<int> stack;
        for (int i = 0; i < nums.size(); i++) {
            if (stack.empty() || not binary_search(stack.begin(),
                                                    stack.end(), nums[i])) {
                auto it = lower_bound(stack.begin(), stack.end(), nums[i]);
                stack.insert(it, nums[i]);
            } else
                return true;
        } return false;
    }
};