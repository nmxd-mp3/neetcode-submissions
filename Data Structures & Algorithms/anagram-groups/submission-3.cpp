class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, int> char_sets;

        for (string& word : strs) {
            string sorted_word = word;
            sort(sorted_word.begin(), sorted_word.end());
            
            auto [it, success] = char_sets.insert({sorted_word, res.size()});
            if (success) {
                res.push_back({move(word)});
            } else {
                res[it->second].push_back(move(word));
            }
        }
        return res;
    }
};
