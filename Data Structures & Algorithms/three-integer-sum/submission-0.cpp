class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < (int)nums.size(); i++) {
            // Skip duplicate anchors so triplets don't repeat
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
            // Since nums is sorted, no triplet can sum to 0 from here
            if (nums[i] > 0) {
                break;
            }

            int left = i + 1;
            int right = (int)nums.size() - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum < 0) {
                    left++;
                } else if (sum > 0) {
                    right--;
                } else {
                    res.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;

                    // Skip duplicate values for the second element
                    while (left < right && nums[left] == nums[left - 1]) {
                        left++;
                    }
                }
            }
        }

        return res;
    }
};