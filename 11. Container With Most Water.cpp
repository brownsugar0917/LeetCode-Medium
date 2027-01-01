class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int maxArea = 0, temp;
        while(l < r) {
            temp = min(height[l], height[r]) * (r - l);
            if (temp > maxArea) maxArea = temp;
            if (height[l] > height[r]) {
                r--;
            }
            else l++;
        }
        return maxArea;
    }
};
