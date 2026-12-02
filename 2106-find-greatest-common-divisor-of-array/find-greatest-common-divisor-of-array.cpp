class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mn=nums[0]; 
        int mx=nums[0]; 
        for(int i=1;i<nums.size();i++){
            if(nums[i]<mn){
                mn=nums[i];
            }
        }
         for(int i=1;i<nums.size();i++){
            if(nums[i]>mx){
                mx=nums[i];
            }
        } 
        int a=mn; 
        int b=mx;
        while(b!=0){
            int rem=a%b; 
            a=b; 
            b=rem;
        }
        return a;

    }
};