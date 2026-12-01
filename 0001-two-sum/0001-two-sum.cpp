class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int, int> umap;
        for(int i = 0; i < nums.size(); i++)    {
            int firstNum = nums[i];
            int secondNum = target - firstNum;

            if(umap.find(secondNum) != umap.end())  {
                return {i, umap[secondNum]};
            }
            umap[firstNum] = i;
        }
        return {-1, -1};
    }
};