class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=0;
        int max2=0;

        long long product;
        for(int i=0; i<nums.size(); i++){
            int current=abs(nums[i]);

            if(current>max1){
                max2=max1;
                max1=current;
            }

            else if(current>max2){
                max2=current;
            }
        }

        return 1LL*max1*max2*100000;
    }
};