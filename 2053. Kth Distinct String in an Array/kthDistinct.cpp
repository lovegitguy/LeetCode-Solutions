class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> Frequency;
        for (const string& s : arr) {
            Frequency[s]++;
        }

        int countOfOccurrence = 0;
        for (const string& s : arr) {
            if (Frequency[s] == 1) {
                countOfOccurrence++;
                if (countOfOccurrence == k) {
                    return s;
                }
            }
        }

        return "";
    }
};