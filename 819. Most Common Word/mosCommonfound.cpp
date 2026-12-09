class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> bannedSet(banned.begin(), banned.end());
        unordered_map<string, int> freq;

        string currentWord;
        string bestWord;
        int maxFreq = 0;

        for (size_t i = 0; i <= paragraph.size(); ++i) {
            if (i < paragraph.size() && isalpha(static_cast<unsigned char>(paragraph[i]))) {
                currentWord.push_back(static_cast<char>(tolower(static_cast<unsigned char>(paragraph[i]))));
            } else if (!currentWord.empty()) {
                if (bannedSet.find(currentWord) == bannedSet.end()) {
                    int count = ++freq[currentWord];
                    if (count > maxFreq) {
                        maxFreq = count;
                        bestWord = currentWord;
                    }
                }
                currentWord.clear();
            }
        }

        return bestWord;
    }
};