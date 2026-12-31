class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> answer;

        for(int i=0; i<edges.size(); i++){
            for(int j=0; j<edges[i].size(); j++){
                answer[edges[i][j]]++;
            }
        }

        for(auto a: answer){
            if(a.second==edges.size()){
                return a.first;
            }
        }

        return -1;
    }
};