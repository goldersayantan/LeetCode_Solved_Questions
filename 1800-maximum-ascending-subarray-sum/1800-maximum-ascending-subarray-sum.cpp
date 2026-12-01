class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int maxPossibleSum = nums[0];
        int maxCurrSum = nums[0];

        for(int i = 1; i < nums.size(); i++)    {
            if(nums[i - 1] < nums[i])   {
                maxCurrSum += nums[i];
            }else   {
                maxCurrSum = nums[i];
            }
            maxPossibleSum = max(maxPossibleSum, maxCurrSum);
        }
        return maxPossibleSum;
    }
};