class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int alphabets[26]={0};
        for(int i=0; i<chars.size(); i++){
            alphabets[chars[i]-'a']=limits[i];
        }

        int answer=0;
        for(char c: word){
            if(alphabets[c-'a']>0){
                answer++;

                alphabets[c-'a']--;
            }
        }

        return answer;
    }
};