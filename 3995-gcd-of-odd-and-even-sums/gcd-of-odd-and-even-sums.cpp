class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int odd=0;
        int even=0;

        for(int i=1;i<=n;i++){
            odd+=(1 + ((i-1)*2));
            even+= (2 + ((i-1)*2));
        }

        return gcd(odd,even);
    }
};