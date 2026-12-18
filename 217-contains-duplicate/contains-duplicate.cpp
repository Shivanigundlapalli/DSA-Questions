class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> Duplicate; 
        for(int i=0;i<nums.size();i++){
             Duplicate.insert(nums[i]); 
        } 
        if(nums.size()!=Duplicate.size()){
            return true;
        }else{
            return false;
        }
    }
};