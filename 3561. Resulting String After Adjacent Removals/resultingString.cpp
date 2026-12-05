class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string answer="";
        for(char c:s){
            if(st.empty()){
                st.push(c);
            }

            else{
                if(abs(c-st.top())==1 || (c=='a' && st.top()=='z') || (c=='z' && st.top()=='a') ){
                    st.pop();
                }

                else{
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