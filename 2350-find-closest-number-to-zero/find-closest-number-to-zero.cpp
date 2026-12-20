class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int closest=nums[0];
        for(int i=0;i<nums.size();i++){
            if (abs(nums[i]) < abs(closest) or (abs(nums[i]) == abs(closest) and nums[i] > closest)){
                closest=nums[i];
            }
        }
        return closest;
    }
};