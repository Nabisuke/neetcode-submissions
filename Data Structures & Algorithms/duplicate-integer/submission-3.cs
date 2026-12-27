public class Solution {
    public bool hasDuplicate(int[] nums) {
        SortedSet<int> s = new SortedSet<int>();
        int n = nums.Length;
        for (int i = 0; i < n; i++){
            s.Add(nums[i]);
        }

        if (s.Count != n) return true;
        else return false;
        
    }
}