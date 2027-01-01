class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> result;

        int half = n / 3;
        unordered_map<int, int> count;

        for (int i = 0; i < nums.size(); i++) {
            count[nums[i]]++;
        }

        for (auto i : count) {
            if (i.second > half) {
                result.push_back(i.first);
            }
        }

        return result;
    }
};