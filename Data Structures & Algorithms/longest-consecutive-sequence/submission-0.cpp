class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }
        sort(nums.begin(), nums.end());
        int longest = 1;
        int curr = 1;
        int i = 1;

        while (i != nums.size()) {
            if (nums[i] == nums[i - 1]) {
                i++;
                continue; // skip duplicates
            }
            if (nums[i] == nums[i - 1] + 1) {
                curr++;
            } else {
                curr = 1; // reset streak
            }
            longest = max(longest, curr);
            i++;
        }

        return longest;
    }
};