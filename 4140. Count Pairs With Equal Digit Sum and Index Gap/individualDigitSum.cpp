class Solution {
    private:
    int individualDigitSum(int number){
        int sum=0;
        while(number>0){
            sum+=number%10;
            number/=10;
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int> frequency(200,0);
        long long answer=0;
        int spaceBetween= max(1,d);

        for(int i=spaceBetween; i<nums.size(); ++i){
            int leftSum=individualDigitSum(nums[i-spaceBetween]);
            frequency[leftSum]++;

            int current=individualDigitSum(nums[i]);
            answer+=frequency[current];
        }

        return answer;
    }
};