class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count=0;int n=nums.size();
        int can=0;
        for(int i=0;i<n;i++){
            if(count==0){
                can=nums[i];
               
            }
            if(nums[i]==can){
                count++;
            }
            else{
                count--;
            }

        }
        return can;
    }
};