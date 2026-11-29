class Solution {
public:
    string decodeString(string s) {
        stack<pair<string, int>> stk;
        string currentString = "";
        int repeatCount = 0;

        for (char c : s) {
            if (isdigit(c)) {
                repeatCount = repeatCount * 10 + (c - '0');
            } else if (isalpha(c)) {
                currentString += c;
            } else if (c == '[') {
                stk.push({currentString, repeatCount});
                currentString = "";
                repeatCount = 0;
            } else if (c == ']') {
                auto [previousString, previousRepeatCount] = stk.top();
                stk.pop();

                string repeatedString = "";
                for (int i = 0; i < previousRepeatCount; i++) {
                    repeatedString += currentString;
                }
                currentString = previousString + repeatedString;
            }
        }

        return currentString;
    }
};