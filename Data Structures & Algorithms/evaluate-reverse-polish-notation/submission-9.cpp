class Solution {
public:
    void print(vector<int> stack) {
        for (auto x : stack) cout << x << " ";
        cout << endl;
    }

    int evalRPN(vector<string>& tokens) {
        vector<int> stack;
        for (auto& x : tokens) {
            if (x == "+") {
                int two = stack.back();
                stack.pop_back();
                int one = stack.back();
                stack.pop_back();
                stack.push_back(one + two);
            } else if (x == "-") {
                int two = stack.back();
                stack.pop_back();
                int one = stack.back();
                stack.pop_back();
                stack.push_back(one - two);
            } else if (x == "*") {
                int two = stack.back();
                stack.pop_back();
                int one = stack.back();
                stack.pop_back();
                stack.push_back(one * two);
            } else if (x == "/") {
                int two = stack.back();
                stack.pop_back();
                int one = stack.back();
                stack.pop_back();
                stack.push_back(one / two);
            } else {
                stack.push_back(stoi(x));
            }
            // print(stack);
        }

        return stack[0];
    }
};
