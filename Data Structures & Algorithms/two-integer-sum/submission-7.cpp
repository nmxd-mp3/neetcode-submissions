class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> cache;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            cout << cache.count(complement) << endl;
            if (cache.count(complement) > 0)
                return {cache[complement], i};
            cache[nums[i]] = i;
        }
        //return {};
    }
};
