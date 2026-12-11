class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int min_len=INT_MAX;
        int right=0,left=0;
        int sum=nums[0];
        while(right<nums.size()){
            if(sum<target){
                right++;
                if(right<nums.size())
                    sum=sum+nums[right];
            }
            else{
                min_len=min(min_len,right-left+1);
                sum=sum-nums[left];
                left++;
            }
        }
        return min_len==INT_MAX?0:min_len;
    }
};