public class Solution {
    public int[] TwoSum(int[] nums, int target) {
        int n = nums.Length;
        for (int i = 0; i < n; i++){
            int val = target - nums[i];
            int idx = Array.IndexOf(nums,val,i+1);
            if(idx != -1){
                return new int[] {i,idx};
            }
        }

        return new int[] { };

    }
}
