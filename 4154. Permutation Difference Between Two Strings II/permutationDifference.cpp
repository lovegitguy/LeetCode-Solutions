class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> positionS(26);
        vector<vector<int>> positionT(26);

        for(int i=0; i<s.length(); ++i){
            positionS[s[i]-'a'].push_back(i);
            positionT[t[i]-'a'].push_back(i);
        }

        long long totalDifference=0;
        for(int j=0; j<26; j++){
            int count=positionS[j].size();
            for(int k=0; k<count; k++){
                int a=positionS[j][k];
                int b=positionT[j][k];
                if(a>b){
                    totalDifference=totalDifference+(a-b);
                }
                else{
                    totalDifference=totalDifference+(b-a);
                }
            }
        }
        return totalDifference;
    }
};