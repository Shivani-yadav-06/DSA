class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size();
        int i =0;
        int j = 1;
        int count =0;
        for(int i=0; i<nums.size(); i++){
        for(int j=1; j< nums.size(); j++){
            if (nums[i]== nums[j]&& i<j){
                count++;
            }
        }
            }
            
        
        return count;
        
    }
};