class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long answer=0;
        vector<array<int,3>> previous;

        for(int i=0; i<nums.size(); i++){
            vector<array<int, 3>> current;
            current.push_back({nums[i],nums[i],1});
            for(int j=0; j<previous.size(); j++){
                int newAnd= previous[j][0] & nums[i];
                int newGcd= gcd(previous[j][1], nums[i]);
                int count= previous[j][2];

            if(current.back()[0]==newAnd && current.back()[1]== newGcd){
            current.back()[2]+=count;
            }
        else{
                current.push_back({newAnd, newGcd, count});
        }

            }       for(int j=0; j<current.size(); j++){
                if(current[j][0]==current[j][1]){
                    answer+=current[j][2];
                }
            }
            previous=current;
        }

        return answer;
    }
};