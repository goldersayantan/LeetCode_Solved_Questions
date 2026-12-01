class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map <int, int> umap;
        vector <int> ans;
        for(int i = 0; i < nums.size(); i++)    {
            if(umap.find(nums[i]) != umap.end())    {
                umap[nums[i]]++;
            }else   {
                umap[nums[i]] = 1;
            }

            if(umap[nums[i]] == 2)    {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};