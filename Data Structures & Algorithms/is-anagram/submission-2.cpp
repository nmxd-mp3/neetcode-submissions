class Solution {
public:
    // 97 to 122
    bool isAnagram(string s, string t) {
        if (s.length() != t.length())
            return false;

        int letters[26] = {0};
        for (int i = 0; i < s.length(); i++) {
            letters[static_cast<int>(s[i]) - 97]++;
            letters[static_cast<int>(t[i]) - 97]--;
        }

        for (int i = 0; i < 26; i++) {
            if (letters[i] != 0)
                return false;
        }
        return true;
    }
};
