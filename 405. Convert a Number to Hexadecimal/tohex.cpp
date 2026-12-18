class Solution {
public:
    string toHex(int num) {
        if(num==0) return "0";

        const string hexChars="0123456789abcdef";
        uint32_t val= static_cast<int>(num);
        string result;

        while(val>0){
            result.push_back(hexChars[val& 0xf]);
            val>>=4;
        }

        reverse(result.begin(),result.end());
        return result;
    }
};