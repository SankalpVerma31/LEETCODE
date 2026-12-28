class Solution {
    public void rotate(int[] nums, int k) {
        k = k % nums.length;

        int[] result = new int[nums.length];
        int l = 0;

        for(int i = nums.length-k; i < nums.length; i++) {
            result[l] = nums[i];
            l++;
        }

        for(int i = 0; i < nums.length-k; i++) {
            result[l] = nums[i];
            l++;
        }

        for(int i = 0; i < nums.length; i++) {
            nums[i] = result[i];
        }
    }
}