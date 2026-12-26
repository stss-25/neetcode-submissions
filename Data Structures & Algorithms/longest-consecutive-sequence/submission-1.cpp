class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }

        unordered_set<int> st;
        int longest = 1;

        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        for (auto i : st) {
            // Only start counting if `i - 1` is NOT in the set
            if (st.find(i - 1) == st.end()) {
                int curr = i;
                int x = 1;

                while (st.find(curr + 1) != st.end()) {
                    x = x + 1;
                    curr = curr + 1;
                }

                longest = max(longest, x);
            }
        }

        return longest;
    }
};