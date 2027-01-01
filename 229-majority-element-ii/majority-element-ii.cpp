class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> m;
        int min = (int)(n / 3) + 1;

        vector<int> ans;

        for (int i = 0; i < n; i++) {
            m[nums[i]]++;

            if (m[nums[i]] == min) {
                ans.push_back(nums[i]);
            }
            if (ans.size() == 2) break;
        }

        return ans;
    }
};