class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> stack;
        for (int num : nums) {
            if (stack.contains(num))
                return true;
            stack.insert(num);
        }
        return false;
    }
};