class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int a=n;
        int b=n;

        int odd=0;
        int even=0;
        int i=1;

        while(a--){
            odd+=i;
            i+=2;
        }

        i=2;
        while(b--){
            even+=i;
            i+=2;
        }

        return gcd(odd,even);
    }
};