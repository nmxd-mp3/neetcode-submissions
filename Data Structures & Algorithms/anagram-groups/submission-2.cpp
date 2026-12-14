class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, int> char_sets;

        for (string& word : strs) {
            string sorted_word = word;
            sort(sorted_word.begin(), sorted_word.end());
            
            auto [it, success] = char_sets.insert({sorted_word, -1});
            if (success) {
                char_sets[it->first] = res.size();
                res.push_back({word});
            } else {
                int index = char_sets[sorted_word];
                res[index].push_back(word);
            }
        }
        return res;
    }
};
