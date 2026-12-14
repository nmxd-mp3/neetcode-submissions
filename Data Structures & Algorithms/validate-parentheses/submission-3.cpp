class Solution {
public:
    bool isValid(string s) {
        vector<char> stack;

        for (char c: s) {
            if (c == '(' or c == '{' or c == '[') 
                stack.push_back(c);
            if (c == ')' or c == '}' or c == ']') {
                if (stack.size() == 0)
                    return false;
                else if (c == ')' and stack.back() == '(')
                    stack.pop_back();
                else if (c == '}' and stack.back() == '{')
                    stack.pop_back();
                else if (c == ']' and stack.back() == '[')
                    stack.pop_back();
                else
                    return false;
            }
        }

        return stack.size() == 0;
    }
};
