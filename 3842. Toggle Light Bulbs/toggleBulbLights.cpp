class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> frequency;
        vector<int> answer;

        for(int i = 0; i < bulbs.size(); i++){
            frequency[bulbs[i]]++;
        }

        for(auto it = frequency.begin(); it != frequency.end(); it++){
            if(it->second % 2 != 0){
                answer.push_back(it->first);
            }
        }

        return answer;
    }
};