class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        int maxi = INT_MIN;
        int second_maxi = INT_MIN;

        for(int i = 0; i<n; i++){
            if(s[i]>='0' && s[i]<='9'){
                int digit = s[i]-'0';

                if(digit>maxi){
                    second_maxi = maxi;
                    maxi = digit;
                }
                else if(digit > second_maxi && digit != maxi) {
                    second_maxi =digit;
                }
            }
        }
        if(second_maxi==INT_MIN)return -1;
        return second_maxi;
    }
};