class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> ans;
        int mx_water = INT_MIN;
        int l = 0;
        int r = n-1;
        while(l < r){
            int mn_val = min(heights[l],heights[r]);
            int water = abs(l-r) * mn_val;
            mx_water = max(water,mx_water);
            if (heights[l] == heights[r]) r--;
            else if (heights[l] < heights[r]) l++;
            else{
                r--;
            }
        }
        return mx_water;
        



    }
};