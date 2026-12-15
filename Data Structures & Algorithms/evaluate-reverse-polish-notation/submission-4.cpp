class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> num_stack;

        for (string t : tokens) {
            if ((t.length() > 1) or
                ('0' <= t[0] and t[0] <= '9'))
                    num_stack.push_back(stoi(t));
            else {
                int res;
                if (t == "+")
                    res = num_stack[num_stack.size() - 2] +
                            num_stack[num_stack.size() - 1];
                if (t == "-")
                    res = num_stack[num_stack.size() - 2] -
                            num_stack[num_stack.size() - 1];
                if (t == "*")
                    res = num_stack[num_stack.size() - 2] *
                            num_stack[num_stack.size() - 1];
                if (t == "/")
                    res = num_stack[num_stack.size() - 2] /
                            num_stack[num_stack.size() - 1];

                for (int i = 0; i < 2; i++)
                    num_stack.pop_back();
                num_stack.push_back(res);
            }
        }
        return num_stack[num_stack.size() - 1];

    }
};
