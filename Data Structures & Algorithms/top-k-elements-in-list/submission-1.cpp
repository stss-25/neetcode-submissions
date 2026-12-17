class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        
        // 1. Count frequencies
        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        // 2. Group numbers by their frequency (index = frequency)
        vector<vector<int>> buckets(n + 1);
        for (auto i : mp) {
            int num = i.first;
            int freq = i.second;
            buckets[freq].push_back(num);
        }

        // 3. Traverse buckets from highest frequency to lowest
        vector<int> result;
        for (int freq = n; freq >= 1 && result.size() < k; freq--) {
            for (int num : buckets[freq]) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};