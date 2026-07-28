// O(n^2) time complxity valley approach
class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int total_water = 0;
        int l = 0;
        while (l < n - 1){
            if (height[l] == 0){
                l++;
                continue;
            }
            int r = l + 1;
            int highest = -1;
            while (r < n){
                if (height[r] >= height[l]){
                    break;
                }

                if (highest == -1 || height[r] > height[highest]){
                    highest = r;
                }
                r++;
            }

            if (r == n){
                if (highest == -1) break;
                r = highest;
            }

            int water_level = min(height[l], height[r]);

            for (int i = l + 1; i < r; i++){
                total_water += water_level - height[i];
            }
            l = r;
        }

        return total_water;
    }
};