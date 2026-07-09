class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for (int i = 0; i < n; i++){
            int val = nums[i];
            if (i > 0 && nums[i-1] == val) continue;
            int l = i+1;
            int r = n-1;
            while(l < r){
                int total_sum = nums[l] + nums[r] + val;
                if (total_sum == 0){
                    ans.push_back({val,nums[l],nums[r]});
                    l++;
                    r--;
                    while(l < r && nums[l] == nums[l-1]) l++;
                    while(l < r && nums[r] == nums[r+1]) r--;

                } 
                else if (total_sum > 0) r--;
                else{
                    l++;
                }
            }            
            
        }
        return ans;        
    }
};
