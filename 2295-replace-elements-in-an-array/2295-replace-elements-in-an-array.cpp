class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int index = mp[oldVal];

            nums[index] = newVal;

            mp[newVal] = index;
            mp.erase(oldVal);
        }

        return nums;
    }
};