class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> frequency(26,0);

        for(char c: s){
            frequency[c-'a']++;
        }

        vector<int> counts;
        for(int f:frequency){
            if(f>0){
                counts.push_back(f);
            }
        }

        int extra= static_cast<int>(counts.size())-k;
        if(extra<=0){
            return 0;
        }

        sort(counts.begin(), counts.end());

        int deletions=0;

        for(int i=0; i<extra; i++){
            deletions+=counts[i];
        }

        return deletions;
    }
};