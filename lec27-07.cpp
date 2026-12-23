#include <bits/stdc++.h>
using namespace std;

bool isBalanced(string exp) {
    stack<char> s;

    for (char ch : exp) {
        if (ch == '(') {
            s.push(ch);
        } else if (ch == ')') {
            if (s.empty()) {
                return false;
            }
            s.pop();
        }
    }

    return s.empty();
}

int main() {
    string exp;
    cin >> exp;

    if (isBalanced(exp)) {
        cout << "Balanced" << endl;
    } else {
        cout << "Not Balanced" << endl;
    }

    return 0;
}