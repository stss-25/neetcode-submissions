class Solution {
public:
    int trap(vector<int>& height) {
        if (height.empty()) return 0;

        int l = 0;
        int r = static_cast<int>(height.size()) - 1;
        int lmax = height[l];
        int rmax = height[r];
        int totalwater = 0;

        while (l < r) {
            if (lmax < rmax) {
                l++;
                lmax = max(lmax, height[l]);
                totalwater += lmax - height[l];
            } else {
                r--;
                rmax = max(rmax, height[r]);
                totalwater += rmax - height[r];
            }
        }

        return totalwater;
    }
};