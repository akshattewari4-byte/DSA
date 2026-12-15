class Solution {
public:
    int maxArea(vector<int>& height) {
        int lp = 0;
        int rp = height.size() - 1;
        int maxwater = 0;

        while (lp < rp) {
            int ht = min(height[lp], height[rp]);
            int width = rp - lp;
            int currentwater = ht * width;

            maxwater = max(maxwater, currentwater);

            height[lp] < height[rp] ? lp++ : rp--;
        }

        return maxwater;
    }
};