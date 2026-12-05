# 3561. Resulting String After Adjacent Removals

**Problem:** Given a string `s`, repeatedly remove adjacent characters that are consecutive alphabetically. The characters `'a'` and `'z'` are also considered consecutive. Return the resulting string after all possible removals.

**Approach:**
- Use a stack to process the characters from left to right.
- If the stack is empty, push the current character.
- Otherwise, compare the current character with the stack's top.
- If their ASCII difference is `1`, or they form the circular pair `'a'` and `'z'`, remove the top character using `pop()`.
- Otherwise, push the current character.
- Finally, extract the remaining characters from the stack and reverse the answer to restore the original order.

**Key Concept:** Stack (LIFO) – Removing the previous character whenever a valid adjacent pair is encountered allows cascading removals to be handled automatically.

**C++ Solution:**
```cpp
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string answer = "";

        for (char c : s) {
            if (st.empty()) {
                st.push(c);
            }
            else {
                if (abs(c - st.top()) == 1 ||
                    (c == 'a' && st.top() == 'z') ||
                    (c == 'z' && st.top() == 'a')) {
                    st.pop();
                }
                else {
                    st.push(c);
                }
            }
        }

        while (!st.empty()) {
            answer += st.top();
            st.pop();
        }

        reverse(answer.begin(), answer.end());

        return answer;
    }
};
```

**Example:**
- Input: `s = "abc"`
- Processing: `"ab"` gets removed, then `"c"` remains.
- Output: `"c"`

**Complexity Analysis:**
- **Time Complexity:** \(O(n)\) – Each character is pushed and popped at most once.
- **Space Complexity:** \(O(n)\) – The stack can store up to `n` characters.