#include <iostream>
#include <stack>
#include <string>

using namespace std;

string toRPN(const string& expr) {
    stack<char> ops;
    string out;
    out.reserve(expr.size());

    for (char ch : expr) {
        if (ch >= 'a' && ch <= 'z') {
            out.push_back(ch);
        } else if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') {
            ops.push(ch);
        } else if (ch == ')') {
            while (!ops.empty() && ops.top() != '(') {
                out.push_back(ops.top());
                ops.pop();
            }
            if (!ops.empty() && ops.top() == '(') {
                ops.pop();
            }
        }
    }

    return out;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        string expr;
        cin >> expr;
        cout << toRPN(expr) << '\n';
    }

    return 0;
}
