class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniqueEmails;
        for(const string& email:emails){
            string cleanLocal;

            int atPos=email.find('@');

            for(int i=0; i<atPos; ++i){
                if(email[i]=='+'){
                    break;
                }

                if(email[i]!='.'){
                    cleanLocal+=email[i];
                }
            }
            string normalized=cleanLocal+email.substr(atPos);
            uniqueEmails.insert(normalized);
        }

        return uniqueEmails.size();
    }
};