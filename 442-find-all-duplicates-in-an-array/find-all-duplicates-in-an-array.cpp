class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
       unordered_map<int,int> s;  
       vector<int> res; 
       for(int i=0;i<nums.size();i++){
            s[nums[i]]++;
       } 
       
       for(auto x:s){
          if(x.second==2){
             res.push_back(x.first);
          }
       }
       return res;

       
    }
};