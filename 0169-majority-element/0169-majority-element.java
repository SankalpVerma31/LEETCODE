class Solution {
    public int majorityElement(int[] nums) {
        Map<Integer, Integer> map = new HashMap<>();
        int max=0;
        int maxelem=0;
        for(int i =0;i<nums.length;i++){
            Integer value = map.get(nums[i]);
            if (value != null) {
                value++;
            } else {
                value=1;
            }
            if(max<value){
                max =value;
                maxelem=nums[i];
            }
            map.put(nums[i],value);
        }
        return maxelem;
    }
}