class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> num_set(nums.begin(), nums.end());
        int longest = 0;
        for (int n: nums) {
            if (!num_set.contains(n - 1)) {
                int curr_length = 1;
                int k = n + 1;
                while (num_set.contains(k)) {
                    curr_length++;
                    k++;
                }
                if (curr_length > longest)
                    longest = curr_length;
            }
        }

        return longest;

    }
};
