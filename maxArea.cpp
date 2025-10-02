class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int maxx = 0;
        while(l < r){
            int lh = height[l], rh = height[r];
            int min_h = min(lh, rh);
            int len = r - l;
            int area = min_h * len;
            maxx = max(maxx, area);
            (lh < rh) ? l++ : r--;
        }
        return maxx;
    }
};
