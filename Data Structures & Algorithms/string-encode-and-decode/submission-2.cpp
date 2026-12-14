class Solution {
public:
    string encode(vector<string>& strs) {
        string code = "";

        for (string s : strs)
            code += s + "\\x1e";

        return code;
    }

    vector<string> decode(string s) {
        vector<string> strs;

        string token, partial;
        for (char c : s) {
            token += c;
            
            if (partial == "\\" && c != 'x' ||
                partial == "\\x" && c != '1' ||
                partial == "\\x1" && c != 'e')
                    partial = "";

            if (c == '\\' || 
                c == 'x' && partial == "\\" ||
                c == '1' && partial == "\\x" ||
                c == 'e' && partial == "\\x1") 
                    partial += c;
                

            if (partial == "\\x1e") {
                strs.push_back(token.substr(0, token.size() - 4));
                token = "";
                partial = "";
            }
        }

        return strs;
    }
};
