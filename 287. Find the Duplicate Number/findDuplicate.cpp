class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<int> frequency(nums.size(),0);

        for(int i=0; i<nums.size(); i++){
            frequency[nums[i]]++;
        }

      for(int val=1; val<nums.size(); val++){
        if(frequency[val]>1){
            return val;
        }
      }

      return -1;
    }
};