class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded;
        for (const string& s : strs) {
            encoded += to_string(s.size()) + "#" + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> result;
        string_view sv(s); // Zero-copy read-only window over s
        size_t i = 0;

        while (i < sv.size()) {
            // 1. Read the length digits until '#'
            size_t len = 0;
            while (sv[i] != '#') {
                len = len * 10 + (sv[i] - '0');
                i++;
            }

            // 2. Skip past the '#' character
            i++;

            // 3. Blindly grab 'len' characters and jump the cursor forward
            result.emplace_back(sv.substr(i, len));
            i += len;
        }

        return result;
    }
};
