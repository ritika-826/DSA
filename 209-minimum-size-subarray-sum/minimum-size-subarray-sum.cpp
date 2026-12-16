class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0;
        int ans=0;int len=INT_MAX;
        for(int r=0;r<nums.size();r++){
            ans+=nums[r];
            while(ans>=target){
                len=min(len,r-l+1);
                ans-=nums[l];
                l++;
                

            }

        }
        return len==INT_MAX ? 0:len;
    }
};